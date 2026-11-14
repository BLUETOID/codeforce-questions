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
	int n,k;
	cin>>n>>k;
	int oddA =0,evenA=0,oddB=0,evenB=0;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		if(x%2 == 0)evenA++;
		else oddA++;
	}
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		if(x%2 == 0)evenB++;
		else oddB++;
	}
	bool ispossible=true;
	if(k%2==0){
		ispossible=(oddB<=oddA);
	}
	else{
		ispossible=(evenB<=evenA);
	}
	cout<< (ispossible?"YES":"NO")<<"\n";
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