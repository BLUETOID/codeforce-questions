#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,m;
	cin>>n>>m;

	vector<int>a(n);
	for(int i=0;i<n;i++)cin>>a[i];

	long long mod = 1e9+7;

	vector<vector<int>>dp(n,vector<int>(m+2,0));

	if(a[0]==0){
		for(int i=1;i<=m;i++){
			dp[0][i]=1;
		}
	}
	else{
		dp[0][a[0]]=1;
	}

	for(int i=1;i<n;i++){
		int low = a[i]==0?1:a[i];
		int high = a[i]==0?m:a[i];

		for(int j=low;j<=high;j++){
			dp[i][j]=(1LL*dp[i-1][j-1]+dp[i-1][j]+dp[i-1][j+1])%mod;
		}
	}

	long long ans = 0;
	for(int i=1;i<=m;i++){
		ans=(ans+dp[n-1][i])%mod;
	}

	cout<<ans<<"\n";

}