/*
不会。

3h不会。

fcc你到底想干嘛？这是人出的题吗。

我的OI生涯就在这里说再见了吧，真是不甘心呢。

不管了，回去打瓦。

伤心的时候，来一些奇幻色彩。
——《再见绘梨》
*/

#include <bits/stdc++.h>
#define int long long

void Freopen() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
}

using namespace std;
const int N = 5010, inf = 1e18, mod = 998244353;

int n, m;
int a[N], b[N];
int f[N];

struct node {
    int x, y, id, c;
} p[N];

int pw[N];

void solve() {
    cin >> n >> m;
    for ( int i = 1; i <= n; i ++) cin >> a[i];

    int F = 1;
    for ( int i = 1; i < n; i ++)
        if (a[i] != a[i + 1]) F = 0;

    if (n <= 20) {
        int ans = 0;
        for ( int S = 0; S < (1 << n); S ++) {
            for ( int i = 1; i <= n; i ++) {
                if ((S >> (i - 1)) & 1) p[i] = {a[i], a[i], i, 2};
                else p[i] = {a[i] * 2, a[i], i, 1};
            }

            sort(p + 1, p + n + 1, [&]( node a, node b) {
                if (a.x == b.x) {
                    if (a.y == b.y) return a.id < b.id;
                    return a.y > b.y;
                }
                return a.x > b.x;
            });

            int res = m, sum = 0;
            for ( int i = 1; i <= n; i ++) {
                if (res >= p[i].c) res -= p[i].c, sum += p[i].y;
            }

            for ( int v = 0; v <= m; v ++) f[v] = -inf;

            f[0] = 0;
            for ( int i = 1; i <= n; i ++)
                for ( int v = m; v >= 0; v --) {
                    if (v >= p[i].c) f[v] = max(f[v], f[v - p[i].c] + p[i].y);
                }

            int mx = 0;
            for ( int i = 0; i <= m; i ++) mx = max(mx, f[i]);

            if (mx == sum) ans ++;
        }

        cout << ans << '\n';
        return ;
    }

    if (m == 2 * n - 1) {
        int ans = pw[n];
        for ( int i = 1; i <= n; i ++) p[i] = {a[i], a[i], i, 2};

        sort(p + 1, p + n + 1, [&]( node a, node b) {
            if (a.x == b.x) {
                if (a.y == b.y) return a.id < b.id;
                return a.y > b.y;
            }
            return a.x > b.x;
        });

        int res = m, sum = 0;
        for ( int i = 1; i <= n; i ++) {
            if (res >= p[i].c) res -= p[i].c, sum += p[i].y;
        }

        for ( int v = 0; v <= m; v ++) f[v] = -inf;

        f[0] = 0;
        for ( int i = 1; i <= n; i ++)
            for ( int v = m; v >= 0; v --) {
                if (v >= p[i].c) f[v] = max(f[v], f[v - p[i].c] + p[i].y);
            }

        int mx = 0;
        for ( int i = 0; i <= m; i ++) mx = max(mx, f[i]);

        if (mx != sum) ans = (ans - 1 + mod) % mod;
        cout << ans << '\n';

        return ;
    }

    if (F) {
        cout << pw[n] << '\n';
        return ;
    }

    if (m == 2) {
        int ans = 0;
        for ( int i = 1; i <= n; i ++)
            for ( int j = 1; j <= n; j ++) {
                int res = 1;
                if (i == j) continue ;
                if (a[i] * 2 < a[j] || a[j] <= a[i]) continue ;

                for ( int k = 1; k <= n; k ++) {
                    if (k == i || k == j) continue ;

                    int t1 = 0, t2 = 0;
                    if ((a[k] < a[j]) || (a[k] == a[j] && j < k)) t1 = 1;
                    if (2 * a[k] <= a[j]) t2 = 1;

                    res = res * (t1 + t2) % mod;
                    if (res == 0) break ;
                }

                ans = (ans + res) % mod;
            }

        cout << (pw[n] - ans + mod) % mod << '\n';
        return ;
    }
}

signed main() {
    Freopen();

    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    pw[0] = 1;
    for ( int i = 1; i < N; i ++) pw[i] = pw[i - 1] * 2 % mod;

    int c, T;
    cin >> c >> T;
    while (T --) solve();
    
    return 0;
}

/*
g++ sale.cpp -o sale
.\sale

纯种计数题吗，fcc你这家伙。
一个 $O(n^2)$ 的计数，感觉好难。
如何转化这个题目呢？

B性质实在告诉我们可以随便选择，不对吧。
同时乘一个2，相对大小应该不变。
*/
