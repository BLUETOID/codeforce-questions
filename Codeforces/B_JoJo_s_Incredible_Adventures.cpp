#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())


// void rotate(vector<int>& arr,vector<int>& curr){
// 	int n = arr.size();
// 	for(int i=0;i<n;i++){
// 		curr[(i+1)% n]=arr[i%n];
// 	}
// }

// int largestRectangleArea(vector<int>& heights) {
//     int n = heights.size();
//     stack<int> s;
//     int maxArea = 0;
//     for (int i = 0; i <= n; i++) {
//         int h = (i == n ? 0 : heights[i]);
//         while (!s.empty() && h < heights[s.top()]) {
//             int height = heights[s.top()];
//             s.pop();
//             int width = s.empty() ? i : i - s.top() - 1;
//             maxArea = max(maxArea, height * width);
//         }
//         s.push(i);
//     }
//     return maxArea;
// }

// int maximalRectangle(vector<vector<int>>& matrix) {
//     if (matrix.empty() || matrix[0].empty()) return 0;
//     int m = matrix.size(), n = matrix[0].size();
//     vector<int> heights(n, 0);
//     int maxArea = 0;
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             heights[j] = (matrix[i][j] == 1 ? heights[j] + 1 : 0);
//         }
//         maxArea = max(maxArea, largestRectangleArea(heights));
//     }
//     return maxArea;
// }

void solve() {
	
	string s;
	cin>>s;
	int n = s.size();
	s+=s;
	int one = 0;
	int maxOne = 0;
	for(auto x:s){
		if(x-'0' == 1){
			one++;
			maxOne=max(maxOne,one);
		}
		else{
			one=0;
		}
	}
	if(one>n){
		cout<<(ll)n*n<<"\n";
	}
	else{
		ll a = (maxOne+1)/2;
		ll b = (maxOne+2)/2;
		cout<<a*b<<"\n";
	}
	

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