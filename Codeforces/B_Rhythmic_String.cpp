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
	cin>>n;
	vector<long long>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int maxCount = 0;
	for(int i=0;i<n;i++){
		long long curr=arr[i];
		int count=0;
		for(int j=0;j<n;j++){
			if(arr[j]%curr == 0)count++;
		}
		maxCount = max(maxCount,count);
	}

	cout<<n-maxCount<<"\n";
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