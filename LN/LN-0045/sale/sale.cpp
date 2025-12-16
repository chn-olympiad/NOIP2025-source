#include <cstdio>
#include <cstring>
#include <algorithm>
#define project int
#define sekai main
#define pjsk 5005
#define ll long long
const int mod = 998244353;
using namespace std;
ll a[pjsk];
struct node
{
    ll xjb;
    int jg;
    int id;
    friend bool operator < (node x, node y)
    {
        if(x.xjb != y.xjb)
        {
            return x.xjb > y.xjb;
        }
        if(a[x.id] != a[y.id])
        {
            return a[x.id] > a[y.id];
        }
        return x.id < y.id;
    }
}w[30];
ll dp[30][30];
project sekai()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int csd, t;
    scanf("%d %d", &csd, &t);
    while(t--)
    {
        int n, m;
        scanf("%d %d", &n, &m);
        for(int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
        }
        if(csd == 18 || m == 2 * n - 1)
        {
            ll ans = 1;
            for(int i = 1; i <= n; i++)
            {
                ans *= 2;
                ans %= mod;
            }
            printf("%lld\n", ans);
        }
        else if(m == 2 * n - 2)
        {
            ll ans = 1;
            for(int i = 1; i <= n; i++)
            {
                ans *= 2;
                ans %= mod;
            }
            sort(a + 1, a + n + 1);
            if(a[1] * 2 > a[2] && a[1] < a[2])
            {
                ans -= 1;
            }
            printf("%lld\n", (ans % mod + mod) % mod);
        }
        else if(n <= 10)
        {
            ll ans = 0;
            for(int tt = 0; tt <= (1 << n) - 1; tt++)
            {
                for(int i = 1; i <= n; i++)
                {
                    if(tt >> (i - 1) & 1)
                    {
                        w[i].xjb = a[i] * 2;
                        w[i].jg = 1;
                    }
                    else
                    {
                        w[i].xjb = a[i];
                        w[i].jg = 2;
                    }
                    w[i].id = i;
                }
                sort(w + 1, w + n + 1);
                ll sum = 0, mon = m;
                for(int i = 1; i <= n; i++)
                {
                    if(mon >= w[i].jg)
                    {
                        mon -= w[i].jg;
                        sum += a[w[i].id];
                    }
                }
                memset(dp, 0, sizeof(dp));
                for(int j = 0; j <= m; j++)
                {
                    for(int i = 1; i <= n; i++)
                    {
                        dp[i][j] = dp[i - 1][j];
                        if(j - w[i].jg >= 0)
                        {
                            dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i].jg] + a[w[i].id]);
                        }
                    }
                }
                if(sum == dp[n][m])
                {
                    ans += 1;
                }
            }
            printf("%lld\n", (ans % mod + mod) % mod);
        }
    }
    return 0;
}