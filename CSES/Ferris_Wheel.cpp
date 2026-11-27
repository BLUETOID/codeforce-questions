#include <bits/stdc++.h>
using namespace std;

int main() {
	long long n,x;
	cin>>n>>x;
	vector<long long>arr(n);
	for(int i=0;i<n;i++){
	    cin>>arr[i];
	}
	sort(arr.begin(),arr.end());
	long long left = 0;
	long long right = n-1;
	long long count = 0;
	while(left<right){
	    if(arr[left]+arr[right]<=x){
	        count++;
	        left++;
	        right--;
	    }
	    else{
	        count++;
	        right--;
	    }
	}
	if(left==right){
	    count++;
	}
	
	cout<<count<<"\n";

}
