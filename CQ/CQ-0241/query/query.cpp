#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const LL INF = 1e18;
const int N = 5e4 + 5;
LL a[N];
int n, q;
int L, R;
LL f[N];
LL lsum[N], rsum[N];
const int K = 18;
LL ST[K][N];
int LG[N];
inline LL query(int l, int r) {
    int i = LG[r - l + 1];
    return max(ST[i][l], ST[i][r - (1 << i) + 1]);
}
LL suf[N], pre[N];
inline void solve(int l, int r) {
    if (l == r) {
        if (L == 1) f[l] = max(f[l], a[l]);
        return;
    }
    int mid = l + r >> 1;
    solve(l, mid);solve(mid + 1, r);
    lsum[mid] = a[mid];
    rsum[mid + 1] = a[mid + 1];
    ST[0][mid] = a[mid];
    ST[0][mid + 1] = a[mid + 1];
    for (int i = mid - 1;i >= l;--i) lsum[i] = lsum[i + 1] + a[i], ST[0][i] = lsum[i];
    for (int i = mid + 2;i <= r;++i) rsum[i] = rsum[i - 1] + a[i], ST[0][i] = rsum[i];
    int k = LG[r - l + 1];
    for (int i = 1;i <= k;++i)
        for (int j = l;j + (1 << i) - 1 <= r;++j) ST[i][j] = max(ST[i - 1][j], ST[i - 1][j + (1 << i - 1)]);
    for (int i = mid + 1;i <= r;++i) {
        int ll = max(l, i - R + 1), rr = min(mid, i - L + 1);
        if (ll <= rr) suf[i] = rsum[i] + query(ll, rr);
        else suf[i] = -INF;
    }
    for (int i = mid;i >= l;--i) {
        int ll = max(mid + 1, i + L - 1), rr = min(r, i + R - 1);
        if (ll <= rr) pre[i] = lsum[i] + query(ll, rr);
        else pre[i] = -INF;
    }
    for (int i = r - 1;i > mid;--i) suf[i] = max(suf[i + 1], suf[i]), f[i] = max(f[i], suf[i]);
    for (int i = l + 1;i <= mid;++i) pre[i] = max(pre[i - 1], pre[i]), f[i] = max(f[i], pre[i]);
    f[r] = max(f[r], suf[r]);
    f[l] = max(f[l], pre[l]);
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 2;i <= n;++i) LG[i] = LG[i >> 1] + 1;
    for (int i = 1;i <= n;++i) scanf("%lld", &a[i]);
    scanf("%d", &q);
    while (q--) {
        scanf("%d%d", &L, &R);
        for (int i = 1;i <= n;++i) f[i] = -INF;
        solve(1, n);
        ULL ans = 0;
        for (int i = 1;i <= n;++i) ans ^= ULL(i) * f[i];
        printf("%llu\n", ans);
    }
    return 0;
}