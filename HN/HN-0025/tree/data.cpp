#include<bits/stdc++.h>
using namespace std;
const int maxn = 125;
int T, n, m;
mt19937 rnd(time(0));
signed main() {
    freopen("tree.in", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T = 5, n = 360; cout << T << endl;
    while (T--) {
        cout << n << ' ' << n - 1 << endl;
        for (int i = 2; i <= n; i++) cout << rnd() % (i - 1) + 1 << ' ';
        cout << endl;
    }
    return 0;
}