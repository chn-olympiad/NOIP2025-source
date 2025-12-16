#include<bits/stdc++.h>
#define ll long long
#define F(i, a, b) for (int i = (a); i < (b); i++) 
#define FOR(i, a, b) for (int i = (a); i <= (b); i++)
#define C(n, m) ((ll)inv[n] * inv[m] % p * inv[n - m] % p)
using namespace std;
const int N = 5005, p = 998244353;
inline bool cmp (int x, int y) {return x >= y;}
ll tmp1, tmp2, f[N];
int c, T, n = 5000, m, ans, t1, t2, cnt, maxn, a[N], lg[N], fac[N], inv[N];
struct node {
    int val, a, op, id;
} b[N];
inline int Pow (int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = (ll)res * a % p;
        a = a * a % p, b >>= 1;
    }
    return res;
}
inline int find (int x) {
    int now = 0;
    for (int i = (1 << lg[n]); i; i >>= 1) {
        if (now + i <= n && a[now + i] > x) now += i;
    }
    return now;
}
inline bool cmp2 (node x, node y) {
    if (x.val ^ y.val) return x.val > y.val;
    if (x.a ^ y.a) return x.a > y.a;
    return x.id < y.id;
}
int main () {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fac[0] = inv[0] = fac[1] = inv[1] = 1;
    FOR(i, 2, n) fac[i] = (ll)fac[i - 1] * i % p, inv[i] = (ll)inv[p % i] * (p - p / i) % p;
    FOR(i, 2, n) inv[i] = (ll)inv[i] * inv[i - 1] % p, lg[i] = lg[i >> 1] + 1;
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        if (n <= 10) {
            maxn = 1 << n, ans = 0;
            F(i, 0, n) scanf("%d", &a[i]); 
            F(S, 0, maxn) {
                F(i, 0, n) b[i + 1].val = a[i] << (S >> i & 1), b[i + 1].a = a[i], b[i + 1].op = 1 + ((S >> i & 1) == 0), b[i + 1].id = i;
                sort(b + 1, b + 1 + n, cmp2), tmp1 = tmp2 = 0, t1 = m, memset(f + 1, 0, m << 2);
                FOR(i, 1, n) if (t1 >= b[i].op) tmp1 += b[i].a, t1 -= b[i].op;
                for (int i = 0, w, v; i < n; i++) {
                    v = a[i], w = 1 + ((S >> i & 1) == 0);
                    for (int j = m; j >= w; j--) f[j] = max(f[j], f[j - w] + v);
                } 
                FOR(j, 0, m) tmp2 = max(tmp2, f[j]);
                if (f[m] == tmp1) ans++; 
            }
            printf("%d\n", ans);
            continue;
        } 
        FOR(i, 1, n) scanf("%d", &a[i]); sort(a + 1, a + 1 + n, cmp);             
        if (m == 2) {
            t1 = find(a[1] >> 1);int res = (Pow(2, n - t1) + 1) % p;     
            FOR(i, 2, t1) res = (res + (ll)(i - 1) * Pow(2, n - i) % p) % p;
            FOR(i, t1 + 1, n) {
                t2 = find(a[1] - a[i] - 1);
                res = (res + (ll)t2 * Pow(2, n - i) % p) % p;
            }
            printf("%d\n", res); continue;
        }
        // ans = 0, l = m / 2, r = min(n, m);

        // FOR(t, l, r) {

        //     FOR(i, t + 1, n) if ((a[i] << 1) <= a[t]) res = (res << 1) % p;
        //     ans = (ans + res) % p; 
        // }
    }
    return 0;
}