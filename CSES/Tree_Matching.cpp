#include <bits/stdc++.h>

using namespace std;

vector < vector < int >> tree;
vector < int > matched;
int cnt = 0;
void dfs(int node, int parent) {
    for (auto child: tree[node]) {
        if (child == parent) continue;
        dfs(child, node);
    }
    for (auto child: tree[node]) {
        if (child == parent) continue;

        if (!matched[child] && !matched[node]) {
            matched[child] = true;
            matched[node] = true;
            cnt++;
            break;
        }
    }

}
int main() {
    int n;
    cin >> n;
    tree.assign(n + 1, {});
    matched.assign(n + 1, false);
    for (int i = 1; i < n; i++) {
        int a, b;
        cin >> a >> b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }

    dfs(1, -1);

    cout << cnt << "\n";
}