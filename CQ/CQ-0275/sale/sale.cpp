#include <bits/stdc++.h>
using namespace std;

const int P = 998244353;
int _, T, n, m, a[5001], b[5001], p[5001];
long long f[5001], ans = 0;

bool cmp(int x, int y) {
    return a[x] * 2 / b[x] == a[y] * 2 / b[y] ? a[x] > a[y] : a[x] * 2 / b[x] > a[y] * 2 / b[y];
}

void dfs(int x) {
    if (x == n + 1) {
        for (int i = 1; i <= n; i++)
            p[i] = i;
        sort(p + 1, p + n + 1, cmp);
        long long sum = 0, t = m;
        for (int i = 1; i <= n; i++) {
            if (t >= b[p[i]]) {
                sum += a[p[i]];
                t -= b[p[i]];
            }
        }
        for (int i = 0; i <= m; i++)
            f[i] = 0;
        for (int i = 1; i <= n; i++)
            for (int j = m; j >= b[i]; j--)
                f[j] = max(f[j], f[j - b[i]] + a[i]);
        if (sum == f[m])
            ans++;
        else
            int t = 0;
        return;
    }
    b[x] = 1;
    dfs(x + 1);
    b[x] = 2;
    dfs(x + 1);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &_, &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        if (m == n * 2 - 1 || ans == 1) {
            long long ans = 1;
            for (int i = 1; i <= n; i++) {
                ans *= 2;
                ans %= P;
            }
            printf("%lld\n", ans);
            continue;
        }
        dfs(1);
        printf("%lld\n", ans);
    }
}