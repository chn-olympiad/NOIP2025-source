#include<bits/stdc++.h>
using namespace std;
const int N = 5000 + 3;
const int mod = 998244353;
typedef long long LL;
int c, T, n, m;
LL dp1[N], a[N];
struct Node{
    LL a, w;
    int idx;
} x[N], y[N];
bool cmp(Node x, Node y) {
    if (x.a*y.w == y.a*x.w && x.a == y.a) return x.idx < y.idx;
    if (x.a*y.w == y.a*x.w) return x.a > y.a;
    return x.a*y.w > y.a*x.w;
}
bool biger(int x, int i, int y, int j) {
    if (a[x]*j == a[y]*i && a[x] == a[y]) return x < y;
    if (a[x]*j == a[y]*i) return a[x] > a[y];
    return a[x]*j > a[y]*i;
}
int get1() {
    memset(dp1, -0x3f, sizeof(dp1));
    dp1[0] = 0;
    for(int i = 1; i <= n; i++) {
        for(int j = m; j >= 0; j--) {
            if (j >= x[i].w) dp1[j] = max(dp1[j], dp1[j-x[i].w]+x[i].a);
        }
    }
    LL ans = 0;
    for(int i = 0; i <= m; i++) ans = max(ans, dp1[i]);
    return ans;
}
int get2() {
    sort(x+1, x+1+n, cmp);
    LL rest = m, ans = 0;
    for(int i = 1; i <= n; i++) {
        if (x[i].w <= rest) {
            ans += x[i].a;
            rest -= x[i].w;
        }
    }
    return ans;
}
bool cmp2(int x, int y) {
    return x < y;
}
LL ksm(LL a, int x) {
    LL ans = 1;
    while (x) {
        if (x % 2) ans = ans * a % mod;
        a = a * a % mod;
        x /= 2;
    }
    return ans;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
        }
        if (c <= 5) {
            for(int i = 1; i <= n; i++) {
                y[i].a = a[i];
                y[i].idx = i;
            }
            LL cnt = 0;
            for(int i = 0; i < (1<<n); i++) {
                for(int j = 1; j <= n; j++) {
                    if ((i >> (n-j)) & 1) {
                        y[j].w = 1;
                    } else {
                        y[j].w = 2;
                    }
                }
                for(int i = 1; i <= n; i++) {
                    x[i] = y[i];
                }
                if (get1() == get2()) cnt++;
            }
            printf("%d\n", cnt);
        } else if (c == 18 || c == 16 || c == 17) {
            printf("%lld\n", ksm(2, n));
        }
    }
    return 0;
}
