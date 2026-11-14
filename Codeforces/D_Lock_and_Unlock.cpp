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
    vector<long long>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}

    sort(arr.begin(), arr.end());

    long long total_cost = 0;
    long long operations = arr[n - 1] - arr[0];

    for (int i = 0; i + 1 < n; i++) {
        long long difference = arr[i + 1] - arr[i];
        long long u_bound = i + 1;
        long long l_bound = n - u_bound;
        total_cost += difference * min(u_bound, l_bound);
    }

    cout << total_cost << " " << operations << "\n";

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