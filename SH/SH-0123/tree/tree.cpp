#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        cin >> n;
        cout << 1ll * n * (n - 1) / 2 << '\n';
    }

    return 0;
}
