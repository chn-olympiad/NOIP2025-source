#include <bits/stdc++.h>

using namespace std;

const int N = 50005;
const long long inf = (long long)1e18 + 20080715;

long long a[N];
int mn[20][N], mx[20][N], fa[N];
long long res[N];

int calcmn(int p, int q) {
    return a[p] <= a[q] ? p : q;
}

int getmn(int x, int y) {
    int k = 31 - __builtin_clz(y - x + 1);
    return calcmn(mn[k][x], mn[k][y - (1 << k) + 1]);
}

int calcmx(int p, int q) {
    return a[p] > a[q] ? p : q;
}

int getmx(int x, int y) {
    int k = 31 - __builtin_clz(y - x + 1);
    return calcmx(mx[k][x], mx[k][y - (1 << k) + 1]);
}

int find(int x) {
    return (fa[x] == x ? x : fa[x] = find(fa[x]));
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; ++i) {
        scanf("%lld", &a[i]), a[i] += a[i - 1], mn[0][i] = mx[0][i] = i;
    }
    for (int i = 1; (1 << i) <= n; ++i) {
        for (int j = 0; j + (1 << i) - 1 <= n; ++j) {
            mn[i][j] = calcmn(mn[i - 1][j], mn[i - 1][j + (1 << (i - 1))]);
        }
    }
    for (int i = 1; (1 << i) <= n; ++i) {
        for (int j = 0; j + (1 << i) - 1 <= n; ++j) {
            mx[i][j] = calcmx(mx[i - 1][j], mx[i - 1][j + (1 << (i - 1))]);
        }
    }
    int q; scanf("%d", &q);
    while (q--) {
        for (int i = 1; i <= n; ++i) res[i] = -inf;
        int l, r; scanf("%d%d", &l, &r);
        vector< array<long long, 3> > w;
        for (int i = l; i <= n; ++i) {
            int cl = max(i - r, 0), cr = i - l, C = 0;
            while (cl <= cr) {
                int o = getmn(cl, cr);
                w.push_back({a[i] - a[o], o + 1, i}), cr = o - 1;
            }
        }
        for (int i = n - l + 1; i >= 1; --i) {
            int cl = i + l - 1, cr = min(i + r - 1, n), C = 0;
            while (cl <= cr) {
                int o = getmx(cl, cr);
                w.push_back({a[o] - a[i - 1], i, o}), cl = o + 1;
            }
        }
        sort(w.rbegin(), w.rend());
        for (int i = 1; i <= n + 1; ++i) fa[i] = i;
        for (auto [v, l, r] : w) {
            for (int j = find(l); j <= r; j = fa[j] = find(j + 1)) res[j] = v;
        }
        unsigned long long ans = 0;
        for (int i = 1; i <= n; ++i) ans ^= i * ((unsigned long long)res[i]);
        printf("%llu\n", ans);
    }
    return 0;
}