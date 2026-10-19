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
    int n, k;
    cin >> n >> k;

    vector<int> psum_mod(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        ll x;
        cin >> x;
        psum_mod[i] = (psum_mod[i - 1] + x) % k;
    }

    
    vector<int> freq(k, 0);
    ll count = 0;

    for (int i = k + 1; i <= n; i++) {
        freq[psum_mod[i - k - 1]]++;

        count += freq[psum_mod[i]];
    }

    cout << count << "\n";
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