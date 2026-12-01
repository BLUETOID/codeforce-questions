#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,x;
	cin>>n>>x;
	vector<pair<int,int>>score(n+1);
	for(int i=1;i<=n;i++){
		int a;
		cin>>a;
		score[i]={a,i};
	}
	sort(score.begin(),score.end());
	int left = 1;
	int right = n;
	while(left<right){
		if(score[left].first + score[right].first == x){
			cout<<score[left].second<<" "<<score[right].second;
			return 0;
		}
		else if(score[left].first + score[right].first > x){
			right--;
		}
		else{
			left++;
		}
	}
	cout<<"IMPOSSIBLE"<<"\n";
}