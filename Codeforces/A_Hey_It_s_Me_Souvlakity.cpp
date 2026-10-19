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
	string s;
	cin>>s;
	vector<int>first;
	vector<int>second;
	for(int i=1;i<=n;i++){
		if(s[i-1]-'0' == 1){
			first.push_back(i);
		}
		else{
			second.push_back(i);
		}
	}
	int ans = 0;
	if(first.size()>=3){
	    ans=*max_element(first.begin(), first.end()) - *min_element(first.begin(), first.end());
	}
	else if(first.size()==2){
	    ans=1;
	}
	else{
	    ans=0;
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