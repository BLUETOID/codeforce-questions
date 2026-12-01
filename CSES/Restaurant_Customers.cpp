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

	//very intresting and easy one although i looked through solution by getting TLE

	vector<pair<int,int>>events(2*n);//we need pair to save both arrival and leaving time 
	for(int i=0;i<n;i++){
		int a,b;
		cin>>a>>b;
		events.push_back({a,+1});//save arrival time and we do +1 as a counter
		events.push_back({b,-1});//save leaving time and we do -1 as a counter 
	}
	sort(all(events));//important part we sort them so we can see all the arrival and leaving time in order 

	int currCustomer=0;
	int maxCustomer=0;

	for(auto [time,change]:events){//run thorugh the counter just normally like if +1 comes counter increases if some left it says -1 and counter decreases
		currCustomer+=change;
		maxCustomer=max(currCustomer,maxCustomer);
	}

	cout<<maxCustomer<<"\n";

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