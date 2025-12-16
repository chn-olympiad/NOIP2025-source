#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;

const int N = 5005, MOD = 998244353;

int a[N], plan[N], n, m;

struct node
{
    double v;
    int bf, now;
};
node xjb[N];
long long dp[N];

bool cmp(node x, node y)
{
    if (x.v != y.v) return x.v > y.v;
    return x.bf > y.bf;
}

int ans = 0;

long long p[N];

void dfs(int x)
{
    if (x == n + 1)
    {
        memset(dp, 0, sizeof(dp));
        memset(xjb, 0, sizeof(xjb));
        for (int i = 1; i <= n; i++)
        {
            for (int j = m; j >= plan[i]; j--)
            {
                dp[j] = max(dp[j], dp[j - plan[i]] + a[i]);
            }
        }
        long long maxn = 0;
        for (int i = 1; i <= m; i++) maxn = max(maxn, dp[i]);
        for (int i = 1; i <= n; i++)
        {
            xjb[i].v = a[i] / plan[i];
            xjb[i].bf = a[i];
            xjb[i].now = plan[i];
        }
        sort (xjb + 1, xjb + n + 1, cmp);
        int mon = m;
        long long sum = 0;
        for (int i = 1; i <= n; i++)
        {
            if (mon >= xjb[i].now)
            {
                mon -= xjb[i].now;
                sum += xjb[i].bf;
            }
        }
        if (sum == maxn) ans++;
        return ;
    }
    plan[x] = 1;
    dfs(x + 1);
    plan[x] = 2;
    dfs(x + 1);
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    scanf ("%d%d", &c, &T);
    while (T--)
    {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &a[i]);
        }
        sort (a + 1, a + n + 1);
        if (c == 18 || c == 16)
        {
            long long mul = 1;
            for (int i = 1; i <= n; i++)
            {
                mul *= 2;
                mul %= MOD;
            }
            printf("%lld\n", mul);
            continue;
        }
        else if (c == 17)
        {
            long long mul = 1;
            for (int i = 1; i <= n; i++)
            {
                mul *= 2;
                mul %= MOD;
            }
            if (a[1] * 2 > a[2] && a[1] != a[2])
            {
                mul += MOD;
                mul--;
                mul %= MOD;
            }
            printf("%lld\n", mul);
            continue;
        }
        else if (c <= 5)
        {
            ans = 0;
            dfs(1);
            printf("%d\n", ans);
            continue;
        }
        else
        {
            long long sum = 1, base;
            p[0] = 1;
            for (int i = 1; i < n; i++)
            {
                sum *= 2;
                p[i] = p[i - 1] * 2;
                p[i] %= MOD;
                sum %= MOD;
                if (i == n - 1) continue;
                base *= 2;
                base %= MOD;
            }
            if (a[n - 1] * 2 > a[n])
            {
                if (a[n] <= a[n - 1] + a[n - 2])
                {
                    sum += base;
                    sum %= MOD;
                }
            }
            if (a[n - 2] * 2 > a[n])
            {
                for (int i = n - 3; i >= 1; i--)
                {
                    if (a[n] <= a[n - 2] + a[i])
                    {
                        sum += p[i - 1];
                        sum %= MOD;
                    }
                }
            }
            if (a[n - 1] * 2 > a[n])
            {
                for (int i = n - 3; i >= 1; i--)
                {
                    if (a[n] <= a[n - 1] + a[i])
                    {
                        sum += p[i - 1];
                        sum %= MOD;
                    }
                }
            }
            for (int i  = n - 3; i >= 1; i--)
            {
                if (a[i] * 2 < a[n]) break;
                for (int j = i = 1; j >= 1; j--)
                {
                    if (a[n] <= a[i] + a[j])
                    {
                        sum += p[j - 1];
                        sum %= MOD;
                    }
                }
            }
            printf("%lld\n", sum);
        }
    }
    return 0;
}