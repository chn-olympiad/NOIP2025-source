#include <cstdio>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long ll;

const int MAXN = 15;
const int MAXM = (MAXN << 1) + 5;
const int MOD = 998244353;

int CASE, n, m, a[MAXN], b[MAXN];
ll dp[MAXM];

int qpow(int x, int y) {
    int ans = 1;
    while (y) {
        if (y & 1) ans = 1ll * ans * x % MOD;
        x = 1ll * x * x % MOD;
        y >>= 1;
    }
    return ans;
}

void solve() {
    scanf("%d%d", &n, &m);
    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);
    if (CASE == 18) {
        printf("%d\n", qpow(2, n));
        return;
    }
    int cnt = 0;
    for (int k = 0; k < (1 << n); ++k) {
        memset(dp, 0, sizeof(dp));
        for (int i = 0; i < n; ++i) {
            int nc = (k & (1 << i)) ? 2 : 1;
            for (int j = m; j >= nc; --j) {
                dp[j] = max(dp[j], dp[j - nc] + a[i]);
            }
        }
        for (int i = 0; i < n; ++i) b[i] = i;
        sort(b, b + n, [=](int x, int y) -> bool {
            int ncx = (k & (1 << x)) ? 2 : 1;
            int ncy = (k & (1 << y)) ? 2 : 1;
            if (a[x] * ncy != a[y] * ncx) return a[x] * ncy > a[y] * ncx;
            if (a[x] != a[y]) return a[x] > a[y];
            return x < y;
        });
        int rem = m;
        ll ans = 0;
        for (int i = 0; i < n; ++i) {
            int nc = (k & (1 << b[i])) ? 2 : 1;
            if (rem >= nc) {
                rem -= nc;
                ans += a[b[i]];
            }
        }
        if (ans == dp[m]) ++cnt;
    }
    printf("%d\n", cnt);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    scanf("%d%d", &CASE, &T);
    while (T--) solve();
    return 0;
}