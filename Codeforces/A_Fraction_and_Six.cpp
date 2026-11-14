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
	int m;
	cin>>n>>m;
	string s1,s2;
	cin>>s1;
	cin>>s2;
	if(n-m < 3 || m>n){
	    cout<<"NO"<<"\n";
	    return;
	}
	string first="";
	string second="";
	
	int s_need=1;
	int i_need=1;
	int x_need=1;
	
	for(auto s:s1){
	    if(s=='i' && i_need>0){
	        first+=s;
	        i_need--;
	    }
	    else if(s=='s' && s_need>0){
	        first+=s;
	        s_need--;
	    }
	    else if(s=='x' && x_need>0){
	        first+=s;
	        x_need--;
	    }
	    else{
	        second+=s;
	    }
	}

	sort(s2.begin(),s2.end());
	sort(second.begin(),second.end());
	
	if(first.size()==3 && s2==second){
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

	int t;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}