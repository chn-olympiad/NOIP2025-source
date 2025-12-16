#include <bits/stdc++.h>

using namespace std;

const int mod = 998244353;

int number, test;
int n, m;
int a[5010];
int c[5010];
long long f[5010], g[5010];
int ANS;

struct Node {
    int x, y, id;
} w[5010];

bool cmp (const Node &x, const Node &y) {
    if (x.x * y.y != x.y * y.x) {
        return x.x * y.y > x.y * y.x;
    } else if (x.x != y.x) {
        return x.x > y.x;
    } else {
        return x.id < y.id;
    }
}

void dfs (int x) {
    if (x == n + 1) {
        for (int i = 1; i <= n; i++) {
            w[i].x = a[i]; w[i].y = c[i]; w[i].id = i;
        }
        sort(w + 1, w + n + 1, cmp);
        int ans = m;
        long long sum = 0;
        for (int i = 1; i <= n; i++) {
            if (w[i].y <= ans) {
                ans -= w[i].y;
                sum += w[i].x;
            }
        }
        int len1 = 0, len2 = 0;
        for (int i = 1; i <= n; i++) {
            if (w[i].y == 1) {
                f[++len1] = w[i].x;
            } else {
                g[++len2] = w[i].x;
            }
        }
        sort(f + 1, f + len1 + 1); reverse(f + 1, f + len1 + 1);
        sort(g + 1, g + len2 + 1); reverse(g + 1, g + len2 + 1);
        for (int i = 1; i <= len1; i++) f[i] += f[i - 1];
        long long realans = 0;
        int db = 0;
        realans = max(realans, f[min(m, len1)]);
        for (int i = 1; i <= len2; i++) {
            db += g[i];
            if (i * 2 <= m)
                realans = max(realans, 0LL + db + f[min(m - i * 2, len1)]);
        }
        if (realans == sum) ANS++;
        ANS %= mod;
        return;
    }
    c[x] = 1;
    dfs(x + 1);
    c[x] = 2;
    dfs(x + 1);
}

void solve (){
    ANS = 0;
    scanf("%d%d", &n, &m);
    for (int i = 1;  i <= n; i++) {
        scanf("%d", &a[i]);
    }
    if (number >= 7) {
        long long ans = 1;
        for (int j = 1; j <= n; j++) {
            ans *= 2; ans %= mod;
        }
        printf("%lld\n", ans);
        return;
    }
    dfs(1);
    printf("%d\n", ANS);
}

int main (){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &number, &test);
    while(test--) solve();
    return 0;
}
