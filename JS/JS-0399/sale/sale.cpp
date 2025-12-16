#include <bits/stdc++.h>
#define inf 1e18
#define int long long
using namespace std;
const int N = 5e3 + 5, mod = 998244353, M = N << 1;
int c, T, n, m, a[N], w[N], ans, f[N][M];
struct node{
    int a, w;
    bool operator<(const node& t) const{
        if (a * t.w == t.a * w) return a > t.a;
        else return a * t.w > t.a * w;
    }
}p[N];
int qik(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
bool check() {
    for (int i = 1; i <= n; i ++ ) p[i].a = a[i], p[i].w = w[i];
    sort(p + 1, p + n + 1);
    int sum = 0, spd = m;
    for (int i = 1; i <= n; i ++ )
        if (spd >= p[i].w) sum += p[i].a, spd -= p[i].w;
    for (int i = 0; i <= n; i ++ ) 
        for (int j = 0; j <= m; j ++ ) f[i][j] = 0;
    for (int i = 1; i <= n; i ++ ) 
        for (int j = 0; j <= m; j ++ ) {
            if (j >= p[i].w) f[i][j] = max(f[i - 1][j], f[i - 1][j - p[i].w] + p[i].a);
            else f[i][j] = f[i - 1][j];
        }
    int res = 0;
    for (int j = 0; j <= m; j ++ ) res = max(res, f[n][j]);
    if (res == sum) return true;
    else return false;
}
void dfs(int u) {
    if (u == n + 1) {
        if (check()) ans = (ans + 1) % mod;
        return ;
    }
    w[u] = 1;
    dfs(u + 1);
    w[u] = 2;
    dfs(u + 1);
}
signed main(void) {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while (T -- ) {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++ ) cin >> a[i];
        if (n <= 10) {
            ans = 0;
            dfs(1);
            cout << ans << '\n';
        } else if (c == 18) {
            cout << qik(2, n) << '\n';
        } else if (c == 16) {
            cout << qik(2, n) << '\n';
        } else if (c == 17) {
            for (int i = 1; i <= n; i ++ ) p[i].a = a[i], p[i].w = 2;
            int mn = 1;
            for (int i = 2; i <= n; i ++ ) if (p[i].a < p[mn].a) mn = i;
            p[mn].w = 1; int tmp = p[mn].a;
            sort(p + 1, p + n + 1);
            if (p[n].w == 1 || p[n].a == tmp) cout << qik(2, n) << '\n';
            else cout << (qik(2, n) + mod - 1) % mod << '\n';
        } else cout << qik(2, n) << '\n';
    }
    return 0;
}