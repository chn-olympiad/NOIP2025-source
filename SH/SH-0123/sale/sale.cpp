#include <bits/stdc++.h>
using namespace std;
const int MAXN = 50005, MOD = 998244353;
long long qpow(long long a, long long b) {
    long long ans = 1, base = a;
    while (b > 0) {
        if (b & 1) ans = ans * base % MOD;
        base = base * base % MOD;
        b >>= 1;
    }
    return ans;
}

int ct, t, n, m, acnt, pcnt[MAXN];
struct a {
    int v;
    int cnt;
}as[MAXN];
bool operator < (const a& a1, const a& a2) {
    return a1.v > a2.v;
}

long long fac[MAXN], facpp[MAXN], facinv[MAXN], ans;
long long c(long long n, long long m) {
    if (n < 0 || m < 0 || n < m) return 0;
    return fac[n] * facinv[m] % MOD * facinv[n - m] % MOD;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    fac[0] = facpp[0] = facinv[0] = 1;
    for (int i = 1; i <= 50000; i++) fac[i] = fac[i - 1] * i % MOD, facpp[i] = facpp[i - 1] * fac[i] % MOD;
    facinv[50000] = qpow(facpp[50000], MOD - 2);
    for (int i = 49999; i; i--) facinv[i] = facinv[i + 1] * fac[i + 1] % MOD;
    for (int i = 50000; i > 1; i--) facinv[i] = facinv[i] * facpp[i - 1] % MOD;
    cin >> ct >> t, as[0].v = -1;
    int hl; long long tans;
    while (t--) {
        cin >> n >> m, acnt = ans = 0;
        for (int i = 1; i <= n; i++) cin >> as[i].v, as[i].v *= 2, as[i].cnt = 1;
        sort(as + 1, as + n + 1);
        for (int i = 1; i <= n; i++) {
            if (as[i].v != as[i - 1].v) pcnt[acnt] = i - 1, as[++acnt] = as[i];
            else as[acnt].cnt++;
        }
        pcnt[acnt] = n;
        for (int i = 1; i <= acnt; i++) {
            hl = lower_bound(as + 1, as + acnt + 1, (a) {as[i].v / 2 - 1, 1}) - as;
            tans = 0;
            for (int j = max(0, m - pcnt[hl - 1]); j <= min(pcnt[i - 1], m - pcnt[i - 1]); j++)
                tans = (tans + c(pcnt[hl - 1] - pcnt[i - 1] - 2, j) * c(pcnt[i - 1], j) % MOD) % MOD;
            ans = (ans + tans * qpow(2, n - pcnt[hl - 1]) % MOD) % MOD;
        }
        cout << ((qpow(2, n) - ans) % MOD + MOD) % MOD << '\n';
    }

    return 0;
}
