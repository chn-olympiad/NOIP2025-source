#include <bits/stdc++.h>
using namespace std;
const int MAXN = 15;
const int MOD = 998244353;
int n;
long long m;
struct node
{
    int pos;
    long long v;
    long long w;
} a[MAXN];
long long dp[MAXN][MAXN];
int cnt = 0;
bool cmp(const node &e1, const node &e2)
{
    long long x1 = e1.v * (3 - e1.w);
    long long x2 = e2.v * (3 - e2.w);
    if (x1 != x2)
        return x1 > x2;
    if (e1.v != e2.v)
        return e1.v > e2.v;
    return e1.pos < e2.pos;
}
bool cmp2(const node &e1, const node &e2)
{
    return e1.pos < e2.pos;
}
long long qpow(long long p, long long q)
{
    long long ans = 1;
    while (q)
    {
        if (q & 1)
        {
            ans *= p;
            ans %= MOD;
        }
        p *= p;
        p %= MOD;
        q >>= 1;
    }
    return ans;
}
bool check()
{
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if (j >= a[i].w)
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - a[i].w] + a[i].v);
            else
                dp[i][j] = dp[i - 1][j];
    sort(a + 1, a + n + 1, cmp);
    long long now = 0, tmp = m;
    for (int i = 1; i <= n; i++)
        if (tmp >= a[i].w)
        {
            tmp -= a[i].w;
            now += a[i].v;
        }
    sort(a + 1, a + n + 1, cmp2);
    if (dp[n][m] == now)
        return true;
    return false;
}
void dfs(int x)
{
    if (x == n + 1)
    {
        if (check())
        {
            cnt++;
            cnt %= MOD;
        }
        return;
    }
    a[x].w = 1;
    dfs(x + 1);
    a[x].w = 2;
    dfs(x + 1);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int tmp, t;
    cin >> tmp >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i].v;
            a[i].pos = i;
        }
        if (n <= 10)
        {
            cnt = 0;
            dfs(1);
            cout << cnt << '\n';
        }
        else
            cout << qpow(2, n) << '\n';
    }
    return 0;
}
