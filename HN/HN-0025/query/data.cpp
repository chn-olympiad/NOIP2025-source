#include<bits/stdc++.h>
using namespace std;
mt19937 rnd(time(0));
signed main() {
    freopen("query.in", "w", stdout);
    int n = 50000, q = 1024;
    cout << n << endl;
    for (int i = 1; i <= n; i++) cout << rnd() % (int)2e5 - 1e5 << ' ';
    cout << endl;
    cout << q << endl;
    for (int i = 1; i <= q; i++) {
        int l = rnd() % 10 + 1, r = rnd() % n + 1;
        cout << min(l, r) << ' ' << max(l, r) << endl;
    }
    return 0;
}