#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 10010;
const LL mod = 998244353;

struct Node { LL p, x; int w, id; } b[N];
struct node { LL x, w; } c[N];

int cc, T, n, m, cnt, tot, cd, l[N], r[N];
LL a[N], sm[N], d[N], pw[N], jc[N], jc1[N];

bool cmp(Node x, Node y) {
    if (x.p != y.p) return x.p > y.p;
    if (x.w != y.w) return x.w > y.w;
    return x.id < y.id;
}

LL power(LL x, LL y) {
    LL z = 1;
    while (y) {
        if (y & 1) z = z * x % mod;
        x = x * x % mod; y >>= 1;
    }
    return z;
}

LL C(int x, int y) {
    if (y < 0 || y > x) return 0;
    return jc[x] * jc1[y] % mod * jc1[x - y] % mod;
}

void init() {
    pw[0] = 1;
    for (int i = 1; i <= n; i++)
        pw[i] = pw[i - 1] * 2 % mod;
    jc[0] = jc1[0] = 1;
    for (int i = 1; i <= n; i++)
        jc[i] = jc[i - 1] * i % mod,
        jc1[i] = power(jc[i], mod - 2);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &cc, &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);

        init();
        cnt = 0;
        for (int i = 1; i <= n; i++) {
            b[++cnt] = {a[i] * 2, a[i], 1, i};
            b[++cnt] = {a[i], a[i], 2, i};
        }
        sort(b + 1, b + cnt + 1, cmp);
        for (int i = 1; i <= cnt; i++) {
            if (b[i].w == 1) l[b[i].id] = i;
            else r[b[i].id] = i;
        }
        LL ans = 0;
        for (int i = 1; i <= cnt; i++) {
            if (b[i].w != 2) continue;
            tot = 0;
            for (int j = 1; j <= i - 1; j++) {
                if (b[j].w == 2) continue;
                if (r[b[j].id] == i) continue;

                if (r[b[j].id] > i) c[++tot] = {b[j].x, 0};
                else c[++tot] = {b[j].x, 2};
            }
            cd = 0;
            for (int j = cnt; j >= i + 1; j--)
                if (b[j].w == 1) d[++cd] = b[j].x;
            int now = 1;

            sm[tot + 1] = 0;
            for (int j = tot; j >= 1; j--)
                sm[j] = sm[j + 1] + c[j].w;
            LL nm = 0;
            for (int j = 1; j <= tot; j++) {
                int p = m - 1 - nm - sm[j + 1] - 1;
                LL res = C(j - 1, p);
                LL x = b[i].x - c[j].x;
                while (now <= cd && d[now] < x) now++;
                if (now == 1) {
                    if (x > 0) ans = (ans + res) % mod;
                } else ans = (ans + res * pw[now - 1]) % mod;
                if (c[j].w == 2) nm += 1;
                // if (i == 3) cout << "p = " << p << endl;
            }
            // cout << "i = " << i << " x = " << b[i].x << " ans = " << ans << endl;
        }
        printf("%lld\n", (pw[n] - ans + mod) % mod);
    }
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/