#include <bits/stdc++.h>
using namespace std;

vector<int>tree[1000005];
int farNode,maxDist;

void dfs(int node,int parent,int distance){
	if(distance > maxDist){
		maxDist = distance;
		farNode = node;
	}

	for(auto child: tree[node]){
		if(child == parent)continue;
		dfs(child,node,distance+1);
	}
}
int main(){
	int n;
	cin>>n;
	for(int i=1;i<n;i++){
		int a,b;
		cin>>a>>b;
		tree[a].push_back(b);
		tree[b].push_back(a);
	}

	maxDist = -1;

	dfs(1,-1,0);

	int u = farNode;

	maxDist = -1;

	dfs(u,-1,0);

	cout << maxDist<<"\n";

}