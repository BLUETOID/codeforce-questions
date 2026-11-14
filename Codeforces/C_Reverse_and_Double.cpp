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
    for(int i=0;i<n;i++){
		cin>>arr[i];
	}

    ll ans = 0;
    for (int i = 0; i + 1 < n; i++) {
		ans = max(ans, llabs(arr[i] - arr[i + 1]));
	}

    vector<ll> first_half(n + 1, 0), second_half(n + 1, 0);
    for (int l = 2; l <= n; l++)
        first_half[l] = max(first_half[l - 1], llabs(arr[l - 1] - arr[l - 2]));

    for (int r = n - 3; r >= 0; r--)
        second_half[r] = max(second_half[r + 1], llabs(arr[r + 1] - arr[r + 2]));

    for (int l = 0; l < n; l++) {
        ll inner = 0;
        for (int r = l; r < n; r++) {
            if (r > l) inner = max(inner, 2 * llabs(arr[r - 1] - arr[r]));
            if (max(first_half[l], inner) >= ans) break;

            ll curr = max({first_half[l], second_half[r], inner});
            if (l > 0){
				curr = max(curr, llabs(arr[l - 1] - 2 * arr[r]));
			}
            if (r < n - 1){
			curr = max(curr, llabs(2 * arr[l] - arr[r + 1]));
			}
            ans = min(ans, curr);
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