#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())



int query(int l, int r) {
    cout << "? " << l << " " << r << endl;
    int res;
    cin >> res;
    if (res == -1) exit(0);                 
    return res;
}

void solve() {
    int n;
    cin >> n;

    int total_ones = query(1, n);        
    if (total_ones == 0) {
        cout << "! NO" << endl;
        return;
    }

    int total_one_first = query(1, total_ones);         
    if (total_one_first == total_ones){
	cout << "! NO" << endl;
	}
    else{
		cout << "! YES" << endl;
	}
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