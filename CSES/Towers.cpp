#include <bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	multiset<int>mset;
	for(int i=0;i<n;i++){
		auto it = mset.upper_bound(arr[i]);
		if(it == mset.end()){
			mset.insert(arr[i]);
		}
		else{
			mset.erase(it);
			mset.insert(arr[i]);
		}
	}

	cout<<mset.size()<<"\n";
}