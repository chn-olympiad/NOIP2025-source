#include <bits/stdc++.h>
using namespace std;
#define int long long

const int mod = 998244353;
const int N = 5e3 + 5, M = 1e4 + 5;
int Case, T, n, m, a[N], w[N], p[N], ans, f[M];

bool cmp (int x, int y) {
    if (a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
    return a[x] > a[y];
}

void dfs (int x) {
    if (x > n) {
        for (int i = 1; i <= m; ++i)
            f[i] = 0;
        for (int i = 1; i <= n; ++i)
            for (int j = m; j >= w[i]; --j)
                f[j] = max(f[j], f[j - w[i]] + a[i]);
        int tr = 0;
        for (int i = 1; i <= m; ++i)
            tr = max(tr, f[i]);
        for (int i = 1; i <= n; ++i)
            p[i] = i;
        sort (p + 1, p + n + 1, cmp);
        int res = 0, rest = m;
        for (int i = 1; i <= n; ++i)
            if (rest >= w[p[i]]) rest -= w[p[i]], res += a[p[i]];
        if (res == tr) ans++;
        return ;
    }
    w[x] = 1;
    dfs(x + 1);
    w[x] = 2;
    dfs(x + 1);
}

int power (int a, int b, int p) {
    int ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % p;
        a = a * a % p;
        b >>= 1;
    }
    return ans;
}

void solve () {
    scanf ("%lld %lld", &n, &m);
    for (int i = 1; i <= n; ++i)
        scanf ("%lld", &a[i]);
    if (Case >= 0 && Case <= 5) {
        ans = 0;
        dfs(1);
        printf ("%lld\n", ans);
    } else if (Case == 16 || Case == 18) {
        printf ("%lld\n", power(2, n, mod));
    } else if (Case == 17) {
        int ans = power(2, n, mod) - 1;
        sort (a + 1, a + n + 1);
        if (a[1] == a[2] || a[1] < (a[2] + 1) / 2) ans++;
        printf ("%lld\n", ans % mod);
    }
}

signed main () {
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);
    scanf ("%lld %lld", &Case, &T);
    while (T --) solve();
    return 0;
}
