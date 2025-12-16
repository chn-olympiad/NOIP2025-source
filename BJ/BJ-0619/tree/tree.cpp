#include <iostream>
#include <vector>
using namespace std;

int n, m;
vector<int> g[400];
int p[400];
int c[400];
int is[400][400];
int fa[400];
int cur = 0;
int maxn;
int sum;

void pdfs(int x)
{
    p[++cur] = x;
    for (int y : g[x])
        pdfs(y);
}

void cdfs(int x)
{
    for (int y : g[x])
    {
        cdfs(y);
        for (int j = 0; j < n; ++j)
            is[x][j] |= is[y][j];
    }
    is[x][c[x]] = 1;
    int mn;
    for (int j = 0; j < n; ++j)
        if (!is[x][j])
    {
        mn = j;
        break;
    }
    sum += mn;
}

int query()
{
    sum = 0;
    for (int i = 1; i <= n; ++i)
        for (int j = 0; j <= n; ++j)
            is[i][j] = 0;
    cdfs(1);
    return sum;
}

void dfs(int step)
{
    if (step > n)
    {
        //cout << query() << '\n';
        maxn = max(maxn, query());
        return ;
    }
    for (int j = 0; j < c[fa[p[step]]]; ++j)
    {
        c[p[step]] = j;
        dfs(step + 1);
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        if (m == 1)
        {
            cout << n + 1 << '\n';
            continue;
        }
        for (int i = 1; i <= n; ++i)
            g[i].clear();
        for (int i = 2, u; i <= n; ++i)
        {
            cin >> u;
            fa[i] = u;
            g[u].push_back(i);
        }
        maxn = 0;
        cur = 0;
        pdfs(1);
        c[0] = n;
        dfs(1);
        cout << maxn << '\n';
    }
    return 0;
}
