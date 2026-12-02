#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n;
    cin >> x >> n;

    set<int> lights = {0, x};
    multiset<int> lengths = {x};

    for (int i = 0; i < n; i++) {
        int p;
        cin >> p;

        auto right_it = lights.upper_bound(p);
        int R = *right_it;
        auto left_it = prev(right_it);
        int L = *left_it;

        lengths.erase(lengths.find(R - L));
        lengths.insert(p - L);
        lengths.insert(R - p);

        lights.insert(p);

        cout << *lengths.rbegin() << " ";
    }

    cout << '\n';
    return 0;
}