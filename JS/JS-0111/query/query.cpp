#include <bits/stdc++.h>
using namespace std;

int n, a[1000000], q, l, r, ans;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i=1; i<=n; i++) cin >> a[n];
    while (q--) {
        cin >> l >> r;
        ans ^= a[l];
    }
    cout << ans;
    return 0;
}
