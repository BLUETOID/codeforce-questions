#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> arr(n + 1), pos(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        pos[arr[i]] = i;
    }

    int rounds = 1;
    for (int i = 2; i <= n; i++) {
        if (pos[i] < pos[i - 1]) rounds++;
    }

    while (m--) {
        int a, b;
        cin >> a >> b;

        int u = arr[a], v = arr[b];
        set<pair<int, int>> affected;

        if (u > 1) affected.insert({u - 1, u});
        if (u < n) affected.insert({u, u + 1});
        if (v > 1) affected.insert({v - 1, v});
        if (v < n) affected.insert({v, v + 1});

        // Remove old contributions
        for (auto [x, y] : affected) {
            if (pos[x] > pos[y]) rounds--;
        }

        // Perform the swap and update positions
        swap(arr[a], arr[b]);
        pos[arr[a]] = a;
        pos[arr[b]] = b;

        // Add new contributions
        for (auto [x, y] : affected) {
            if (pos[x] > pos[y]) rounds++;
        }

        cout << rounds << "\n";
    }

    return 0;
}