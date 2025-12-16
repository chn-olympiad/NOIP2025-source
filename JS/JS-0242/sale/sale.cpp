#include <bits/stdc++.h>

using namespace std;

#define N 5005
#define MOD 998244353
#define LL long long
int c, T, n, m;
LL a[N], fac[N], Pw[N];

LL qpow (LL x, LL n) {
    LL res = 1;
    while (n) {
        if (n & 1) (res *= x) %= MOD;
        (x *= x) %= MOD, n >>= 1;
    }
    return res;
}

struct Candy {
    LL a;
    int w, idx;
    bool operator < (const Candy &x) const {
        if (a * x.w == x.a * w) {
            if (a == x.a) return idx > x.idx;
            return a > x.a;
        }
        return a * x.w > x.a * w;
    }
}C[N], P[N];

LL dp[N];

void solve () {
    scanf ("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) {
        scanf ("%lld", &C[i].a);
        C[i].idx = i;
        P[i] = C[i];
    }
    int ans = 0;
    for (int s = 0; s < (1 << n); s++) {
        for (int i = 0; i <= 2 * n; i++) dp[i] = -1e18;
        for (int t = 0; t < n; t++) {
            C[t + 1] = P[t + 1];
            C[t + 1].w = ((s >> t) & 1) + 1;
        }
        sort (C + 1, C + n + 1);
        LL now = m, nowval = 0;
        for (int i = 1; i <= n; i++) {
            if (now < C[i].w) continue ;
            now -= C[i].w; nowval += C[i].a;
        }
        dp[0] = 0;
        for (int i = 1; i <= n; i++)
            for (int j = 2 * n; j >= C[i].w; j--)
                dp[j] = max (dp[j], dp[j - C[i].w] + C[i].a);
        ans += (nowval >= dp[m]);
    }
    printf ("%d\n", ans);
}

void init () {
    fac[0] = 1;
    for (int i = 1; i <= 5e3; i++)
        fac[i] = fac[i - 1] * i % MOD;
    Pw[0] = 1;
    for (int i = 1; i <= 5e3; i++)
        Pw[i] = Pw[i - 1] * 2 % MOD;
} 

int main () {
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);
    init ();
    scanf ("%d%d", &c, &T);
    while (T--) 
        solve ();
}