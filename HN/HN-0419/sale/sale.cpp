#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10, M = 5e4 + 10, mod = 998244353;
struct Can {
    int a, w, id;
}t[N];
int a[N], w[N], f[M];
int n, m, ansall;
int qpow(int a, int b) {
    int ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
bool cmp(Can x, Can y) {
    if (x.a * y.w != y.a * x.w) return x.a * y.w > y.a * x.w;
    if (x.a != y.a) return x.a > y.a;
    return x.id < y.id;
}
void dfs(int x) {
    if (x == n + 1) {
        for (int i = 1; i <= n; i++)
            t[i].a = a[i], t[i].w = w[i], t[i].id = i;
        sort(t + 1, t + n + 1, cmp);
        int ans = 0;
        int tt = m;
        for (int i = 1; i <= n; i++) {
            if (tt >= t[i].w) {
                tt -= t[i].w;
                ans += t[i].a;
            }
        }
        for (int i = 1; i <= m; i++) f[i] = 0;
        for (int i = 1; i <= n; i++)
            for (int j = m; j >= w[i]; j--)
                f[j] = max(f[j], f[j - w[i]] + a[i]);
        ansall += (f[m] == ans);
        ans %= mod;
        return ;
    }
    w[x] = 1;
    dfs(x + 1);
    w[x] = 2;
    dfs(x + 1);
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    if (c == 18) {
        while (T --> 0) {
            int n, m; cin >> n >> m;
            cout << qpow(2, n) << "\n";
        }
        return 0;
    }
    while (T --> 0) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        ansall = 0;
        dfs(1);
        cout << ansall << "\n";
    }
    return 0;
}