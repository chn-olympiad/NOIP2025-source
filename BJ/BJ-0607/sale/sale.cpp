#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005;
const int mod = 998244353;
int qpow(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1) (res *= a) %= mod;
        (a *= a) %= mod;
        b >>= 1;
    }
    return res;
}
int c, T;
int a[N];
void solve1()
{
    while (T --)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        sort(a + 1, a + n + 1);
        int pos = lower_bound(a + 1, a + n + 1, a[n] / 2 + 1) - a;
        int ans = qpow(2, n - 1);
        (ans += qpow(2, pos - 1)) %= mod;
        for (int x = pos; x < n; x ++)
        {
            int tmp = lower_bound(a + 1, a + n + 1, a[n] - a[x]) - a;
            (ans += qpow(2, tmp - 1) * (qpow(2, pos - tmp) - 1) % mod) %= mod;
        }
        cout << ans << "\n";
    }
}
void solve2()
{
    while (T --)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        cout << qpow(2, n) << "\n";
    }
}
void solve3()
{
    while (T --)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        sort(a + 1, a + n + 1);
        int ans = qpow(2, n);
        if (a[2] / 2 < a[1] && a[1] != a[2]) ans --;
        cout << (ans + mod) % mod << "\n";
    }
}
struct node
{
    int id;
    double xjb;
};
bool operator< (node x, node y)
{
    if (x.xjb == y.xjb)
    {
        if (a[x.id] == a[y.id])
            return x.id > y.id;
        return a[x.id] < a[y.id];
    }
    return x.xjb < y.xjb;
}
int dp[25], x[11];
int ans;
priority_queue<node> q;
void dfs(int p, int n, int m)
{
    if (p > n)
    {
        memset(dp, 0, sizeof(dp));
        for (int i = 1; i <= n; i ++)
            for (int j = 0; j <= m; j ++)
                if (j + x[i] <= m)
                    dp[j] = max(dp[j], dp[j + x[i]] + a[i]);
        int mx = 0;
        for (int i = 0; i <= m; i ++)
            mx = max(mx, dp[i]);
        for (int i = 1; i <= n; i ++)
            q.push({i, a[i] * 1.0 / x[i]});
        int res = 0;
        while (!q.empty())
        {
            node tp = q.top();
            q.pop();
            if (m >= x[tp.id])
            {
                m -= x[tp.id];
                res += a[tp.id];
            }
        }
 //       cout << mx << " " << res << "\n";
        if (res == mx) ans ++;
        return ;
    }
    x[p] = 1;
    dfs(p + 1, n, m);
    x[p] = 2;
    dfs(p + 1, n, m);
}
void solve4()
{
    while (T --)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        ans = 0;
        dfs(1, n, m);
        cout << ans << "\n";

    }
}
void solve5()
{
    while (T --)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        cout << qpow(2, n) << "\n";
    }
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);

    cin >> c >> T;
    if ((c >= 7 && c <= 9) || (c >= 14 && c <= 15))
        solve1();
    if (c == 16)
        solve2();
    if (c == 17)
        solve3();
    if (c <= 5)
        solve4();
    if (c == 18)
        solve5();

    return 0;
}
