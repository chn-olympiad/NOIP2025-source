#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef pair<int, pair<int, int>> PII;
typedef long long LL;
const int N = 5005, P = 998244353;
int c, T, n, m, a[N], w[N], mx[N]; PII x[N]; LL A[N], B[N], pw[N];
LL ksm(LL a, LL b) { LL k = 1; for (; b; b >>= 1, a = a * a % P) k = k * a % P; return k; }
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    for (; T--; ) {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++) scanf("%d", &a[i]); sort(a + 1, a + n + 1, greater<int>());
        pw[0] = 1; for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % P;
        if (m == 2 * n - 1) { printf("%lld\n", pw[n]); continue; }
        if (m == 2) {
            pw[0] = 1; for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % P;
            double k = a[1] / 2; LL ans = 0;
            for (int j = 2; j <= n; j++) {
                for (int p = j + 1; p <= n; p++)
                    if (a[j] + a[p] < a[1] && (a[j] > k) && (a[p] < k)) ans += pw[n - p], ans %= P;
                ans += a[j] > k;
            }
            printf("%lld\n", (pw[n] - ans + P) % P);
            continue;
        }
        int cnt = 0;
        for (int i = 0; i < (1 << n); i++) {
            for (int j = 1; j <= n; j++) w[j] = (i >> (j - 1) & 1) + 1;
            for (int j = 1; j <= n; j++) x[j] = {a[j] << (2 - w[j]), {a[j], w[j]}};
            A[0] = B[0] = 0;
            for (int j = 1; j <= n; j++) if (w[j] == 1) A[++A[0]] = a[j]; else B[++B[0]] = a[j];
            sort(x + 1, x + n + 1, greater<PII>());
            LL s = 0; for (int j = 1, M = m; j <= n; j++) if (M >= x[j].se.se) M -= x[j].se.se, s += x[j].se.fi;
            for (int j = 2; j <= A[0]; j++) A[j] += A[j - 1];
            for (int j = 2; j <= B[0]; j++) B[j] += B[j - 1];
            LL ans = m > 1 ? B[min(m / 2ll, B[0])] : 0;
            for (int j = 0; j <= B[0] && j * 2 < m; j++) ans = max(ans, (j == 0 ? 0 : B[j]) + A[min(m - j * 2ll, A[0])]);
            cnt += s == ans;
        } printf("%d\n", cnt);
    }
    // fprintf(stderr, "%.3f s\n", clock() * 1.0 / CLOCKS_PER_SEC);
    return 0;
}
/*
1 1
5 9
14935669 232073028 286242936 253097691 271307267
*/