#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define max(x, y) (x > y ? x : y)
#define min(x, y) (x < y ? x : y)
using namespace std;
const int maxn = 50005;
int n, q, L, R;
int a[maxn], s[maxn];
int f[maxn][20], g[maxn][20];
int ans[maxn];
void init() {
    for (int i = 0; i <= n; i++) f[i][0] = g[i][0] = s[i];
    for (int j = 1; j <= __lg(n + 1); j++)
        for (int i = 0; i + (1 << j) - 1 <= n; i++)
            f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]), g[i][j] = min(g[i][j - 1], g[i + (1 << j - 1)][j - 1]);
}
int askf(int l, int r) {
    if (l > r) return -1e18;
    int k = __lg(r - l + 1);
    return max(f[l][k], f[r - (1 << k) + 1][k]);
}
int askg(int l, int r) {
    if (l > r) return 1e18;
    int k = __lg(r - l + 1);
    return min(g[l][k], g[r - (1 << k) + 1][k]);
}
void solve(int l, int r) {
    if (r - l + 1 < L) return;
    if (l == r) {ans[l] = max(ans[l], a[l]); return;}
    int mid = l + r >> 1, mx = -1e18;
    for (int i = max(l, mid - R + 2); i <= mid; i++) {
        int ll = max(i + L - 1, mid + 1);
        int rr = min(i + R - 1, r);
        mx = max(mx, askf(ll, rr) - s[i - 1]);
        ans[i] = max(ans[i], mx);
    }
    mx = -1e18;
    for (int i = min(r, mid + R - 1); i > mid; i--) {
        int ll = max(i - R + 1, l);
        int rr = min(i - L + 1, mid);
        mx = max(mx, s[i] - askg(ll - 1, rr - 1));
        ans[i] = max(ans[i], mx);
    }
    solve(l, mid); solve(mid + 1, r);
}
void work() {
    cin >> L >> R;
    for (int i = 1; i <= n; i++) ans[i] = -1e18;
    solve(1, n);
    ull res = 0;
    for (int i = 1; i <= n; i++) res ^= (ull)i * (ull)ans[i];
    cout << res << '\n';
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    init();
    cin >> q;
    while (q--) work();
    cerr << clock() * 1. / CLOCKS_PER_SEC << endl;
    return 0;
}