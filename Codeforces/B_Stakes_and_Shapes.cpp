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
	int r,s,p;
	cin>>r>>s>>p;
	
	char most;
	
	if(r>=s){
	    if(r>=p){
	        most='R';
	    }
	    else{
	        most='P';
	    }
	}
	else{
	    if(s>=p){
	        most='S';
	    }
	    else{
	        most='P';
	    }
	}
	
	char playable;
	if(most=='P'){
	    playable='S';
	}
	else if(most=='S'){
	    playable='R';
	}
	else{
	    playable='P';
	}
	
	string ans="";
	int step=r+s+p;
	for(int i=0;i<step;i++){
	    ans+=playable;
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