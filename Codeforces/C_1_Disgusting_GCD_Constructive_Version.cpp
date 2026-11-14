#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())

void setIO(string name = "") {
    if (name.size()) {
        freopen((name + ".in").c_str(), "r", stdin);
        freopen((name + ".out").c_str(), "w", stdout);
    }
}

const int maxi = 200005;
bool composite[maxi];
int nxt[maxi];

void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        cout << nxt[a] << " ";
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // setIO("");

    composite[0] = composite[1] = true;
    for (int i = 2; (ll)i * i < maxi; i++)
        if (!composite[i])
            for (int j = i * i; j < maxi; j += i) {
				composite[j] = true;
			}
    nxt[maxi - 1] = maxi - 1;
    for (int i = maxi - 2; i >= 0; i--) {
		nxt[i] = composite[i] ? nxt[i + 1] : i;
	}

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}