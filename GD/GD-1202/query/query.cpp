#include <bits/stdc++.h>
#define int long long
using namespace std;
#define test cerr << "test\n"

const int N = 5e4 + 5, inf = 1e15;
__int128 mod;
int n, q, a[N], s[N];
int f[N][20];
int qry(int x, int y) {
    int k = __lg(y - x + 1);
    return max(f[x][k], f[y - (1 << k) + 1][k]);
}
void prt(__int128 x) {
    prt(x / 10);
    cout << (int)x % 10;
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    mod++;
    for (int i = 1; i <= 64; i++) mod *= 2;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i], f[i][0] = s[i];
    for (int j = 1; j <= 19; j++) for (int i = 1; i + (1 << j) - 1 <= n; i++) {
        f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
    } 
    cin >> q;
    for (int x, y; q--; ) {
        cin >> x >> y; int res = 0;
        for (int i = 1; i <= n; i++) {
            int now = -inf;
            for (int l = max(1ll, i - y + 1); l <= i; l++) {
            int r1 = max(i, l + x - 1), r2 = l + y - 1;
            now = max(now, qry(r1, r2) - s[l - 1]);
            }
            res ^= i * now;
        } cout << res << '\n';
    }
    return 0;
}