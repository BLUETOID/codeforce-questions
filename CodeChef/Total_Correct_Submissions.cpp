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
	    unordered_map<string,int>mp;
	    for(int i=0;i<3*n;i++){
	        string s;
	        int x;
	        cin>>s;
	        cin>>x;
	        mp[s]+=x;
	    }
	    vector<int>ans;
	    for(const auto&[key,value]:mp){
	        ans.push_back(value);
	    }
	    sort(ans.begin(),ans.end());
	    
	    for(int i=0;i<ans.size();i++){
	        cout<<ans[i]<<" ";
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