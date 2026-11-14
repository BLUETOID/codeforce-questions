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
    vector<int> arr(n);
    for (int i = 0; i < n; i++){
	cin >> arr[i];
	}
    sort(arr.begin(), arr.end());

    int maximum_donation = arr[n - 1];
    int same_max = 0;
    for (int i = 0; i < n; i++){
	if (arr[i] == maximum_donation) same_max++;
	}

    if (k < same_max) {
        cout << "NO"<<"\n";
        return;
    }

    int extra = k - same_max;         
    int remaining = n - same_max;          

    cout << "YES\n";
	for (int i = remaining - extra; i < remaining; i++) {
		cout << arr[i] << " ";
	}
	for (int i = remaining; i < n; i++) {
		cout << arr[i] << " ";
	}
	for (int i = remaining - extra - 1; i >= 0; i--) {
		cout << arr[i] << " ";
	}
	cout << "\n";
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