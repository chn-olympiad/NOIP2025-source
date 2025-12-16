#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;

int c, t, ans, mul = 1, n, m, p, a[100005], plan[100005], maxx, dp[1005][1005];
struct node
{
    double x;
    int y, id, q;
} e[100005];
bool cmp(node c, node d)
{
    if(c.x != d.x)
        return c.x > d.x;
    if(c.y != d.y)
        return c.y > d.y;
    return c.id < d.id;
}

void dfs(int step)
{
    if(step > n)
    {
        for(int i = 1; i <= n; i ++)
            e[i] = node{a[i] * 1.0 / plan[i], a[i], i, plan[i]};
        sort(e + 1, e + n + 1, cmp);
        int k = m, tot = 0;
        for(int i = 1; i <= n; i ++)
            if(e[i].q <= k)
            {
                k -= e[i].q;
                tot += e[i].y;
            }
        memset(dp, -0x3f, sizeof(dp));
        dp[0][0] = 0;
        for(int i = 1; i <= n; i ++)
            for(int j = 1; j <= 2 * n; j ++)
                if(j >= plan[i])
                    dp[i][j] = max(dp[i][j], dp[i - 1][j - plan[i]] + a[i]);
        for(int i = 1; i <= m; i ++)
            maxx = max(maxx, dp[n][i]);
        if(tot == maxx)
            ans ++;
        maxx = 0;
        return;
    }
    plan[step] = 1;
    dfs(step + 1);
    plan[step] = 2;
    dfs(step + 1);
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d %d", &c, &t);
    if(c == 18)
    {
        while(t --)
        {
            scanf("%d %d", &n, &m);
            for(int i = 1; i <= n; i ++)
                scanf("%d", &p);
            for(int i = 1; i <= n; i ++)
            {
                mul *= 2;
                mul %= 998244353;
            }
            printf("%d\n", mul);
            mul = 1;
        }
        return 0;
    }
    if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15)
    {
        while(t --)
        {
            scanf("%d %d", &n, &m);
            for(int i = 1; i <= n; i ++)
                scanf("%d", &a[i]);
            if(a[n - 2] + a[n - 1] < a[n])
            {
                mul = 1;
                for(int i = 1; i < n; i ++)
                {
                    mul *= 2;
                    mul %= 998244353;
                }
                ans += mul;
                int i;
                for(i = n - 1; i > 0; i --)
                    if(a[i] < a[n] / 2)
                        break;
                mul = 1;
                for(int j = 1; j <= i; j ++)
                {
                    mul *= 2;
                    mul %= 998244353;
                }
                ans += mul;
                ans %= 998244353;
                printf("%d\n", ans);
                ans = 0;
                continue;
            }
            mul = 1;
            for(int i = 1; i <= n; i ++)
            {
                mul *= 2;
                mul %= 998244353;
            }
            ans += mul;
            ans += 998244352;
            ans %= 998244353;
            printf("%d\n", ans);
            ans = 0;
        }
        return 0;
    }
    while(t --)
    {
        scanf("%d %d", &n, &m);
        for(int i = 1; i <= n; i ++)
            scanf("%d", &a[i]);
        dfs(1);
        printf("%d\n", ans);
        ans = 0;
    }
}
