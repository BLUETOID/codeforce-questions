#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())



void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), cnt(n + 1), ct(n + 1);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        cnt[a[i]]++;
    }
    for (int i = 0; i <= n; i++) {
        if (cnt[i] % k) {
            return void (cout << 0 << endl);
        } else {
            cnt[i] /= k;
        }
    }
    ll res = 0;
    for (int l = 0, r = 0; r >= l && r < n; r++) {
        ct[a[r]]++;
        while (ct[a[r]] > cnt[a[r]]) {
            ct[a[l]]--;
            l++;
        }
        res += (r - l + 1);
    }
    cout << res << endl;
}

int main() {
	int t = 1;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}