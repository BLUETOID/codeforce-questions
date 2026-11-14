#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())



void dfs(vector<int>tree[],int node,int parent,int distance,int &count){
    if(distance==2){
		count++;
		return;
	}
	for(auto child:tree[node]){
		if(child!=parent){
			dfs(tree,child,node,distance+1,count);
		}
	}
}

void solve() {
	int n;
	cin>>n;
	vector<int>* tree = new vector<int>[n + 1]; 	
	for(int i=1;i<n;i++){
		int a,b;
		cin>>a>>b;
		tree[a].push_back(b);
		tree[b].push_back(a);
	}
	int ans = 0;
	for(int i=1;i<=n;i++){
        int count=0;
		dfs(tree,i,-1,0,count);
        ans+=count;
	}

	cout<<ans/2<<"\n";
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