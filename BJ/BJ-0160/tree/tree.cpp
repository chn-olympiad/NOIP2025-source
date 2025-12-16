#include <iostream>
#include <cstdio>
#include <vector>

using namespace std;

const int N = 1e4 + 5;
int T, n, m, a[N], f[N], res, ans;
vector <int> e[N];

void dfs1(int x)
{
    f[x] = (1 << a[x]);
    for(int i = 0;i < e[x].size();i++)
    {
        dfs1(e[x][i]);
        f[x] |= f[e[x][i]];
    }
    for(int i = 0;i <= n;i++)
    {
        if(((f[x] >> i) & 1) == 0)
        {
            res += i;
            return ;
        }
    }
}

void calc()
{
    //for(int i = 1;i <= n;i++)
    //    printf("%d ", a[i]);
    //puts("");
    res = 0;
    dfs1(1);
    //printf("%d\n", res);
    ans = max(ans, res);
}

void dfs(int x)
{
    if(x > n)
    {
        calc();
        return ;
    }
    for(int i = 0;i < n;i++)
    {
        a[x] = i;
        dfs(x + 1);
    }
}

void solve2()
{
    dfs(1);
    printf("%d\n", ans);
}

void solve1()
{
    int mx = 0;
    ans = 0;
    for(int i = 0;i < e[1].size();i++)
    {
        if(e[e[1][i]].size() == 0)
        {
            ans ++;
        }
        else
            ans += e[e[1][i]].size() + 2, mx = max(mx, (int)e[e[1][i]].size());
    }
    ans += mx + 2;
    printf("%d\n", ans);
}

void solve()
{
    scanf("%d %d", &n, &m);
    for(int i = 1;i <= n;i++)   e[i].clear();
    for(int i = 2, x;i <= n;i++)
    {
        scanf("%d", &x);
        e[x].push_back(i);
    }
    if(n <= 7)
        solve2();
    else
        solve1();
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while(T--)  solve();
    return 0;
}
