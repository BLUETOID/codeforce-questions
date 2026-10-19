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

void solve() {
    int n;
    cin >> n;
    vector<ll> arr(n);
    for (auto &x :arr) cin >> x;

    ll ans = 0;
    for (int b = 30; b >= 0; b--) {
        int count = 0;
        for (ll x : arr) count += (x >> b) & 1;
        if (count == n) {
            ans |= (1LL << b);
        } else if (count > 0) {
            ans |= (1LL << (b + 1)) - 1;
            break;
        }
    }
    cout << ans << "\n";
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	// setIO(""); 

	int t = 1;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}