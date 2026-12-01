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
	long long n;
	cin>>n;
	vector<long long>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	long long maxSum =arr[0];
	long long sum = arr[0];
	for(int i=1;i<n;i++){
		sum=max(sum+arr[i],arr[i]);
		maxSum=max(maxSum,sum);
	}
	cout<<maxSum<<"\n";
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	// setIO(""); 

	int t = 1;
	// cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}