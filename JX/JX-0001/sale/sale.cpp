#include <cstdio>
#include <algorithm>
#include <functional>
using namespace std;
const int mod = 998244353;
int inv[100010], fac[100010], invfac[100010];
void init() {
    inv[1] = 1;
    for (int i = 2; i <= 100000; i++) {
        inv[i] = 1ll * (mod - mod / i) * inv[mod % i] % mod;
    }
    fac[0] = invfac[0] = 1;
    for (int i = 1; i <= 100000; i++) {
        fac[i] = 1ll * fac[i - 1] * i % mod;
        invfac[i] = 1ll * invfac[i - 1] * inv[i] % mod;
    }
}
int C(int n, int m) {
    if (n < 0 || m < 0 || m > n) {
        return 0;
    }
    return 1ll * fac[n] * invfac[m] % mod * invfac[n - m] % mod;
}
struct Node {
    int x, id;
} a[10010];
bool operator < (Node a, Node b) {
    if (a.x == b.x) {
        return a.id < b.id;
    }
    return a.x > b.x;
}
int c, t, n, m;
int pw2[10010];
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init();
    for (int i = 0; i <= 10000; i++) {
        if (i == 0) {
            pw2[i] = 1;
        } else {
            pw2[i] = pw2[i - 1] * 2 % mod;
        }
    }
    scanf("%d%d", &c, &t);
    while (t--) {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i].x);
            a[i].id = i;
        }
        if (m == 1) {
            printf("%d\n", pw2[n]);
            continue;
        }
        sort(a + 1, a + n + 1);
        int ans = pw2[n];
        for (int i = 1; i <= n; i++) {
            int now = n;
            for (int j = 1; j <= n; j++) {
                if (a[j].x * 2 > a[i].x && a[j].x < a[i].x && i != j) {
                    int cnt1 = 0, cntc = 0, cntq = 0;
                    cnt1 = min(i, j) - 1;
                    cntc = j - 1 - (i < j);
                    while (now && a[now].x <= min(a[i].x / 2, a[i].x - a[j].x - 1)) {
                        --now;
                    }
                    cntq = n - now;
                    // printf("%d %d : %d %d %d %d\n", i, j, cnt1, cntc, cntp, cntq);
                    ans = (ans - 1ll * C(cntc, m - 2 - cnt1) * pw2[cntq] % mod + mod) % mod;
                }
            }
        }
        printf("%d\n", ans);
    }
    return 0;
}