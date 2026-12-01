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
	ll n;
	cin>>n;
	vector<pair<ll,ll>>events(n);
	for(int i=0;i<n;i++){
		int a,b;
		cin>>a>>b;
		events[i]={b,a};
	}
	sort(all(events));
	
	ll count = 0;
	ll curr_end=0;
	for(int i=0;i<n;i++){
		if(events[i].second>=curr_end){
			count++;
			curr_end=events[i].first;
		}
	}
	cout<<count<<"\n";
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