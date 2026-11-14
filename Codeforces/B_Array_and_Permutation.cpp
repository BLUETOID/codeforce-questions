#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> p(n), a(n);
    for (int i=0;i<n;i++) cin >> p[i];
    for (int i=0;i<n;i++) cin >> a[i];

    // compress consecutive duplicates of a
    vector<int> b;
    for (int i = 0; i < n; i++) {
        if (b.empty() || b.back() != a[i]) b.push_back(a[i]);
    }

    // check b is a subsequence of p
    int j = 0;
    for (int i = 0; i < n && j < (int)b.size(); i++) {
        if (p[i] == b[j]) j++;
    }

    cout << (j == (int)b.size() ? "YES" : "NO") << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}