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
	int n,s;
	cin>>n>>s;
	vector<int>first(n),second(n);
	for(int i=0;i<n;i++){
		cin>>first[i];
	}
	for(int i=0;i<n;i++){
		cin>>second[i];
	}
	if(first[0]==0){
		cout<<"NO"<<"\n";
		return;
	}
	if(first[s-1]==1){
		cout<<"YES"<<"\n";
		return;
	}
	if(first[s-1]==0 && n==s || (first[s-1]==0 && second[s-1]==0)){
		cout<<"NO"<<"\n";
		return;
	}
	bool possible=false;
	for(int i=s;i<n;i++){
		if(first[i]==1 && second[i]==1){
			possible=true;
			break;
		}
	}
	if(possible){
		cout<<"YES"<<"\n";
	}
	else{
	    cout<<"NO"<<"\n";
	}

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