#include <iostream>
#include <algorithm>
using namespace std;

#define int long long

const int MAXN = 1e5 + 5;
int n, x[MAXN], m, tot, mnw = 0x3f3f3f3f3f3f3f3f;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++) {
        int xi, yi; cin >> xi >> yi;
        x[i] = xi; mnw = min(mnw, xi + yi);
    } sort(x + 1, x + 1 + n);
    tot += m / mnw * 2, m %= mnw;
    for (int i = 1; i <= n; i ++) {
        if (x[i] <= m) {
            m -= x[i];
            tot ++;
            continue;
        } if (i == n) break;
        if (x[i] + x[i + 1] >= mnw) break;
        m += mnw - x[i] - x[i + 1]; i ++;
    } cout << tot; return 0;
}
