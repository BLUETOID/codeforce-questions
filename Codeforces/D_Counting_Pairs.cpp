#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())



ll solve(vll &arr,ll sum) {
	int left = 0;
	int right = arr.size()-1;
	ll cnt=0;
	while(left < right){
		if(arr[left]+arr[right]<=sum){
			cnt+=right-left;
			left++;
		}
		else {
			right--;
		}

	}
	return cnt;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	// setIO(""); 

	int t = 1;
	cin >> t;
	while (t--) {
		ll n,x,y;
		cin>>n>>x>>y;
		vll arr(n);
		ll sum=0;
		for(int i=0;i<n;i++){
			cin>>arr[i];
			sum+=arr[i];
		}
		sort(arr.begin(),arr.end());

		cout << solve(arr,sum-x)-solve(arr,sum-y-1)<<"\n";
	}
	return 0;
}