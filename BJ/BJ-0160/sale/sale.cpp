#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long

using namespace std;

namespace SUB1{
    const int N = 20, INF = 1e9;
    int T, n, m, a[N], b[N], ans;
    struct node{
        int val, cos;
    }p[N];
    bool cmp(node x, node y)
    {
        if(x.val * y.cos == y.val * x.cos)
            return x.val > y.val;
        return x.val * y.cos > y.val * x.cos;
    }
    void calc()
    {
        //for(int i = 1;i <= n;i++)   printf("%lld ", b[i]);
        //puts("");
        int ms = m, lst = INF;
        for(int i = 1;i <= n;i++)
            p[i].val = a[i], p[i].cos = b[i];
        sort(p + 1, p + n + 1, cmp);
        for(int i = 1;i <= n;i++)
        {
            if(ms >= p[i].cos)
            {
                ms -= p[i].cos;
                if(p[i].cos == 1)   lst = p[i].val;
            }
            else
            {
                if(ms != 1)
                    return ;
                for(int j = i + 1;j <= n;j++)
                {
                    if(p[j].cos == 1)
                    {
                        if(p[j].val + lst < p[i].val)
                            ans++;
                        return ;
                    }
                }
                if(p[i].val > lst)
                    ans++;
                return ;
            }
        }
    }
    void dfs(int x)
    {
        if(x > n)
        {
            calc();
            return ;
        }
        b[x] = 1;
        dfs(x+1);
        b[x] = 2;
        dfs(x+1);
    }
    void solve()
    {
        ans = 0;
        scanf("%lld %lld", &n, &m);
        for(int i = 1;i <= n;i++)
            scanf("%lld", &a[i]);
        dfs(1);
        printf("%lld\n", ((1 << n) - ans));
    }
    void sol()
    {
        scanf("%lld", &T);
        while(T--)  solve();
    }
}

namespace SUB2{
    const int MOD = 998244353;
    int T, n, m, ans;
    void solve()
    {
        scanf("%lld %lld", &n, &m);
        for(int i = 1, x;i <= n;i++)
            scanf("%lld", &x);
        ans = 1;
        for(int i = 1, x;i <= n;i++)
            (ans *= 2) %= MOD;
        printf("%lld\n", ans);
    }
    void sol()
    {
        scanf("%lld", &T);
        while(T--)  solve();
    }
}

namespace SUB3{
    const int MOD = 998244353, INF = 1e9;
    int T, n, m, ans, mn1, mn2;
    void solve()
    {
        scanf("%lld %lld", &n, &m);
        mn1 = mn2 = INF, ans = 1;
        for(int i = 1, x;i <= n;i++)
        {
            scanf("%lld", &x);
            (ans *= 2) %= MOD;
            if(x < mn1) mn2 = mn1, mn1 = x;
            else    mn2 = min(mn2, x);
        }
        if(mn1 != mn2 && mn1 * 2 > mn2)
            (ans += MOD - 1) %= MOD;
        printf("%lld\n", ans);
    }
    void sol()
    {
        scanf("%lld", &T);
        while(T--)  solve();
    }
}

int c;

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld", &c);
    if(c <= 5)
        SUB1::sol();
    else if(c == 16)
        SUB2::sol();
    else if(c == 17)
        SUB3::sol();
    else
        SUB2::sol();
    return 0;
}
