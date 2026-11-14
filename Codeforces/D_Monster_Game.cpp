#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())

void solve() {
	int n;
	cin>>n;
	vector<long long>swords(n),hits(n);
	map<long long ,long long>freq;
	for(int i=0;i<n;i++){
		cin>>swords[i];
		
		freq[swords[i]]++;
	}
	for(int i=0;i<n;i++){
		cin>>hits[i];
	}

	// prefix sums of hits: pref[k] = hits[0] + ... + hits[k-1]
	vector<long long>pref(n+1,0);
	for(int i=0;i<n;i++){
		pref[i+1]=pref[i]+hits[i];
	}

	set<long long>setSword;
	for(int i=0;i<n;i++){
		setSword.insert(swords[i]);
	}
	vector<long long>newSword(setSword.begin(),setSword.end());
	vector<long long>levels(newSword.size());
	for(int i=newSword.size()-1;i>=0;i--){
	    if(i==newSword.size()-1){
	        levels[i]=freq[newSword[i]];
	        continue;
	    }
		levels[i]=levels[i+1]+freq[newSword[i]];
	}

	long long ans = 0;
	for(int i=0;i<newSword.size();i++){
		long long level = newSword[i];
		long long available = levels[i];
		// largest k such that pref[k] <= available
		long long j = upper_bound(pref.begin(), pref.end(), available) - pref.begin() - 1;
		ans=max(ans,j*level);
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