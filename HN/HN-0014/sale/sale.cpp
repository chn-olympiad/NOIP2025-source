#include <cstdio>
#include <algorithm>

constexpr int MAX_N = 20 + 2;

int a[MAX_N], w[MAX_N], p[MAX_N];

void solve() {
    int n, m;
    scanf("%d%d", &n, &m);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }

    int ans = 0;

    for (int S = 0; S < 1 << n; S++) {
        for (int i = 1; i <= n; i++) {
            w[i] = (S >> (i - 1) & 1) + 1;
            p[i] = i;
        }

        std::sort(p + 1, p + n + 1, [](int i, int j) {
            if (a[i] * w[j] != a[j] * w[i]) {
                return a[i] * w[j] > a[j] * w[i];
            }
            return a[i] > a[j];
        });

        int res = m, q;

        for (int i = 1; i <= n; i++) {
            if ((res -= w[p[i]]) <= 0) {
                q = i;
                break;
            }
        }

        if (res >= 0) {
            ans++;
            continue;
        }

        int x = 0;

        for (int i = q - 1; i > 0; i--) {
            if (w[p[i]] == 1) {
                x += a[p[i]];
                break;
            }
        }

        if (!x) {
            ans++;
            continue;
        }

        for (int i = q + 1; i <= n; i++) {
            if (w[p[i]] == 1) {
                x += a[p[i]];
                break;
            }
        }

        ans += x >= a[p[q]];
    }

    printf("%d\n", ans);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int t;
    scanf("%*d%d", &t);

    while (t--) {
        solve();
    }

    return 0;
}
