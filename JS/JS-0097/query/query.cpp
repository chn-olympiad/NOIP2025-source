#include <bits/stdc++.h>
using namespace std;

int n, t;

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    srand(time(0));
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n;
    for (int i = 1, x; i <= n; i++) {
        cin >> x;
    }
    cin >> t;
    while (t--) {
        cout << rand() << '\n';
    }
    return 0;
}
