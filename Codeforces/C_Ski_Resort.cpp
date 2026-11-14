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
	long long n,k,q;
	cin>>n>>k>>q;
	vector<long long>temperature(n);
	for(int i=0;i<n;i++){
		cin>>temperature[i];
	}
	long long ans=0;
	long long L=0;
	for (int x : temperature) {
        if (x <=q) {
            L++;
            if (L >= k) {
                ans += (L - k + 1);
            }
        } else {
            L = 0; // Reset streak when element >= target
        }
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