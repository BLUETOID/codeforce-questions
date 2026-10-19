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
	int a,b;
	cin>>a>>b;
	int ans = 0;
	if(a==b){
		ans = a;
	}
	else if(a<b && b-a > 1){
		ans=-1;
	}
	else if(a<b && b-a == 1){
		ans=b;
	}
	else if((a + b) % 2 == 0){
	ans= max(a,b);
	}
	else{
		ans=max(a,b)+1;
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