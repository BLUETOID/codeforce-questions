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
	vector<long long>arr(n+1);
	for(int i=1;i<=n;i++){
		cin>>arr[i];
	}
	sort(all(arr));
	long long count = 0;
	for(int i=1;i<=n;i++){
		if(arr[i]== i){
			count+=arr[i];
			continue;
		}
		if(count +1 >= arr[i]){
			count+=arr[i];
		}
		else{
			break;
		}
	}
	cout<<count+1<<"\n";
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