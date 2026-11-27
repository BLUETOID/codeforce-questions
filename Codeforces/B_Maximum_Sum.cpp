#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())



void solve() {
	int n,k;
	cin>>n>>k;
	vll a(n);
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	sort(all(a));
	vll psum(n+1);
	for(int i=0;i<n;i++){
		psum[i+1]=psum[i]+a[i];
	}
	long long ans=0;
	for(int i=0;i<=k;i++){
		ans=max(ans,psum[n-(k-i)]-psum[2*i]);
	}
	cout<<ans<<"\n";
	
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