#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	map<int,int>last_seen;
	int left = 0;
	int ans = 0;
	for(int right = 0;right<n;right++){
		int val = arr[right];

		if(last_seen.count(val)){
			left = max(left,last_seen[val]+1);
		}
		last_seen[val]=right;

		ans=max(ans,right-left+1);
	}

	cout<<ans<<"\n";

}