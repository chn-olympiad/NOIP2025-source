#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#include <set>
using namespace std;

inline int read()
{
    int f = 1, x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch)
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9')
    {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return f * x;
}

const int NR = 8e3 + 10;
int n, m;
vector<int> g[NR];
int a[NR];
set<int> s[NR];
int sum = 0;
int ans = 0;

void fsd(int x, int fa)
{
    s[x].clear();
    s[x].insert(a[x]);
    for (auto y : g[x])
    {
        if (y == fa) continue;
        fsd(y, x);
        for (auto i : s[y])
        {
            s[x].insert(i);
        }
        s[y].clear();
    }
    for (int i = 0; i <= n + 1; i ++)
    {
        if (s[x].lower_bound(i) == s[x].end())
        {
            sum += i;
            printf("mex of subtree x = %d, mex = %d\n", x, i);
            break;
        }
    }
}

void dfs(int x)
{
    if (x > n)
    {
        for (int i = 1; i <= n; i ++)
        {
            printf("a[%d] = %d\n", i, a[i]);
        }
        sum = 0;
        fsd(1, 0);
        ans = max(ans, sum);
        return;
    }
    for (int i = 0; i <= n; i ++)
    {
        a[x] = i;
        dfs(x + 1);
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = read();
    while (T --)
    {
        n = read();
        m = read();
        for (int i = 1; i <= n; i ++)
        {
            g[i].clear();
        }
        for (int i = 2; i <= n; i ++)
        {
            int fa = read();
            g[fa].push_back(i);
        }
        ans = 0;
        dfs(1);
        printf("%d\n", ans);
    }
    return 0;
}