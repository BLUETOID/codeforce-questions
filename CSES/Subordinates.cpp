#include <bits/stdc++.h>

using namespace std;

vector < vector < int >> tree;
vector < int > ans;
vector < bool > visited;

int dfs(int node) {
    int total = 0;
    visited[node] = true;
    for (int child: tree[node]) {
        if (!visited[child]) {
            total += dfs(child);
        }
    }
    ans[node] = total;
    return total + 1;
}
int main() {
    int n;
    cin >> n;
    tree.assign(n + 1, {});
    ans.assign(n + 1, 0);
    visited.assign(n+1,false);
    for (int i = 2; i <= n; i++) {
        int boss;
        cin >> boss;
        tree[boss].push_back(i);
    }

    dfs(1);

    for (int i = 1; i <= n; i++) cout << ans[i] << " ";
    cout << "\n";
    return 0;
}