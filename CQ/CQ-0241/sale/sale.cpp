#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5005;
const int mod = 998244353;
int n, m;
LL a[N];
inline void trans(LL& x, LL y) { x = x > y ? x : y; }
LL fac[N << 1], inv[N << 1], p2[N << 1];
inline void init() {
    fac[0] = inv[0] = p2[0] = fac[1] = inv[1] = 1;
    p2[1] = 2;
    for (int i = 2;i <= (N << 1) - 5;++i) {
        p2[i] = (p2[i - 1] << 1) % mod;
        fac[i] = fac[i - 1] * i % mod;
        inv[i] = (mod - mod / i) * inv[mod % i] % mod;
    }
    for (int i = 2;i <= (N << 1) - 5;++i) inv[i] = inv[i - 1] * inv[i] % mod;
}
inline LL C(int n, int m) { return n < m || n < 0 || m < 0 ? 0 : fac[n] * inv[m] % mod * inv[n - m] % mod; }
LL dp[N << 1];
int id[N];
double b[N];
inline bool cmp(int i, int j) { return b[i] == b[j] ? a[i + 1] > a[j + 1]:b[i] < b[j]; }
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init();
    int c, T;scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for (int i = 1;i <= n;++i) scanf("%lld", &a[i]);
        int ans = p2[n];
        for (int msk = 0;msk < 1 << n;++msk) {
            for (int i = 0;i <= m;++i) dp[i] = 0;
            for (int i = 0;i < n;++i)
                for (int j = m;j >= 1 + (msk >> i & 1);--j) trans(dp[j], dp[j - 1 - (msk >> i & 1)] + a[i + 1]);
            for (int i = 0;i < n;++i) b[i] = double(a[i + 1]) / 2, id[i] = i;
            sort(id, id + n, cmp);
            int now = 0;
            LL cur = 0;
            for (int i = 0;i < n;++i)
                if (now + 1 + (msk >> id[i] & 1) <= m) ++now, cur += a[id[i] + 1];
            ans = (ans - (cur < dp[m]) + mod) % mod;
        }
        printf("%lld\n", ans);
    }
    return 0;
}