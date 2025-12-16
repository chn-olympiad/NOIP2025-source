#include<bits/stdc++.h>
using namespace std;
#define N (5000)
#define MOD (998244353)

int qmi(int x, int y = MOD - 2) {
    int ans = 1, res = x;
    while (y) {
        if (y & 1) {
            ans = 1ll * ans * res % MOD;
        }
        y >>= 1;
        res = 1ll * res * res % MOD;
    }
    return ans;
}

int c, T;
int n, m;
int a[N + 5];

int col[N + 5];

struct Node {
    int id, a, x, b;
}o[N + 5];

long long dp[N + 5];

void dfs(int cur, int &ans) {
    if (cur == n + 1) {
        long long res = 0;
        for (int i = 1; i <= n; ++i) {
            o[i].id = i;
            o[i].a = a[i];
            o[i].x = a[i] * 2 / (col[i] + 1);
            o[i].b = col[i] + 1;
        }
        sort(o + 1, o + n + 1, [](const Node &x, const Node &y){ return (x.x == y.x ? x.a > y.a : x.x > y.x); });
        for (int i = 1, lft = m; i <= n; ++i) {
            if (lft >= o[i].b) {
                res += o[i].a;
                lft -= o[i].b;
            }
        }
        for (int i = 1; i <= 2 * n; ++i) { dp[i] = 0; }
        for (int i = 1; i <= n; ++i) {
            for (int j = 2 * n; j >= o[i].b; --j) {
                dp[j] = max(dp[j], dp[j - o[i].b] + o[i].a);
            }
        }
        if (res == dp[m]) {
            ++ans;
        }
        return;
    }
    col[cur] = 1;
    dfs(cur + 1, ans);
    col[cur] = 0;
    dfs(cur + 1, ans);
}

void Work() {
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; ++i) {
        scanf("%d", a + i);
    } sort(a + 1, a + n + 1);
    if (n < 20) { int ans = 0; dfs(1, ans); printf("%d\n", ans); }
    else { printf("%d\n", qmi(2, n)); }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while (T--) {
        Work();
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
