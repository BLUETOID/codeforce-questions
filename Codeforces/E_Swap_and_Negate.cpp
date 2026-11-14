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
	vector<int>arr(n);
	for(int i=0;i<n;i++){
	    cin>>arr[i];
	}
	//for negative pairs
	
	for(int i=0;i<n-1;i++){
	    if(arr[i]<0 && arr[i+1]<0){
	        arr[i]=abs(arr[i]);
	        arr[i+1]=abs(arr[i+1]);
	        i++;
	    }
	}
	
	//negating minimum
	
	for(int i=0;i<n-1;i++){
	    if(arr[i]<0 && arr[i+1]<abs(arr[i]) && arr[i+1]!=0){
	        arr[i]=abs(arr[i]);
	        arr[i+1]=-arr[i+1];
	    }
	}
	for(int i=n-1;i>0;i--){
	    if(arr[i]<0 && arr[i-1]<abs(arr[i]) && arr[i-1]!=0){
	        arr[i]=abs(arr[i]);
	        arr[i-1]=-arr[i-1];
	    }
	}
	long long sum = 0;
	
	for(int i=0;i<n;i++){
	    sum+=arr[i];
	}
	
	cout<<sum<<"\n";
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