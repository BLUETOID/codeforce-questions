#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())


void solve() {
	int n;
	cin>>n;
	vector<int>ans(n,0);
	int previous=0;
	for(int i=1;i<=n;i++){
		previous|=i;
	}
	previous*=2;
	for(int i=1;i<=n;i++){
		int curr = previous&1;
        previous=previous>>1;
        if(curr==0){
            ans[i-1]=0;
        }
        else{
            ans[i-1]=1;
        }
	}
	ans[n-1]=1;
	for(auto x:ans){
		cout<<x<<" ";
	}
	cout<<"\n";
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