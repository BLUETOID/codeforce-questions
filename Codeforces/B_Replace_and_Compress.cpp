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

string compress(string s){
	string new_s="";
	for(int i=0;i<s.size();i++){
		if(s[i]==s[i+1])continue;
		else{
			new_s+=s[i];
		}
	}
	return new_s;
}


void solve() {
    string s;
    cin >> s;
    int n = s.size();
    bool can_split = false, can_merge = false;
    for (int i = 1; i + 1 < n; i++) {
        if (s[i-1] == s[i+1]) {
            if (s[i] == s[i-1]) can_split = true;
            else can_merge = true;
        }
    }
    cout << 1 + can_split + can_merge << "\n";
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