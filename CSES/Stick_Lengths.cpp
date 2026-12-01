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
	vector<long long>orig(n);
	for(int i=0;i<n;i++){
		cin>>orig[i];
	}
	sort(orig.begin(),orig.end());
	long long mid = orig[n/2];
	long long ans = 0;
	for(int i=0;i<n;i++){
		ans+=abs(orig[i]-mid);
	}
	cout<<ans<<"\n";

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