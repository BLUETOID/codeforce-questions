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
	vector<int>arr(n+1);
	bool core_one=true;
	bool internal_core=false;
	long long sum=0;
	for(int i=1;i<=n;i++){
		cin>>arr[i];
		sum+=arr[i];
		if(arr[i]>1){
			core_one=false;
			if(i>1 && i<n){
			    internal_core=true;
			}
		}
	}

	if(core_one){
	    cout<<-1<<"\n";
	    return;
	}
	if(internal_core){
	    cout<<sum-1<<"\n";
	}
	else{
	    cout<<arr[1]+arr[n]-1<<"\n";
	}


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