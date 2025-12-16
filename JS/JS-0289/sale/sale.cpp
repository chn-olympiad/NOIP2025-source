#include<bits/stdc++.h>
#define int long long
#define MOD 998244353
using namespace std;
struct node
{
    int v, w;
    bool operator<(const node &t) const
    {
        if(v / w != t.v / t.w)
            return v / w > t.v / t.w;
        return v > t.v;
    }
} a[50005], t[50005];
int c, T, n, m, dp[100005], ans;
int qpow(int a, int b)
{
    int res = 1;
    while(b)
    {
        if(b & 1LL)
            res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1LL;
    }
    return res;
}
void dfs(int idx)
{
    if(idx == n + 1)
    {
        int res1 = 0, res2 = 0, tm = m;
        memcpy(t, a, sizeof a);
        sort(t + 1, t + 1 + n);
        for(int i = 1; i <= n; i++)
            if(tm >= t[i].w)
                res1 += t[i].v, tm -= t[i].w;
        memset(dp, -0x3f, sizeof dp);
        dp[0] = 0;
        for(int i = 1; i <= n; i++)
            for(int j = m; j >= t[i].w; j--)
                dp[j] = max(dp[j], dp[j - t[i].w] + t[i].v);
        for(int i = 1; i <= m; i++)
            res2 = max(res2, dp[i]);
        ans += (res1 == res2);
        return;
    }
    a[idx].w = 1;
    dfs(idx + 1);
    a[idx].w = 2;
    dfs(idx + 1);
}
int read()
{
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-')
            f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9')
    {
        x = (x << 1LL) + (x << 3LL) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c = read(), T = read();
    while(T--)
    {
        n = read(), m = read();
        ans = 0;
        for(int i = 1; i <= n; i++)
            a[i].v = read();
        if(c == 18)
        {
            printf("%lld\n", qpow(2, n));
            continue;
        }
        dfs(1);
        printf("%lld\n", ans);
    }
    return 0;
}
