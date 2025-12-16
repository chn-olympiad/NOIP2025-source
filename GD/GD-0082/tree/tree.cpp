bool stamem;

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

#define MAXN 8005

int n, m;

int fa[MAXN];

vector<int> e[MAXN];

int val[MAXN];

int res = 0;

bool buc[MAXN];

void dfs(int p)
{
    buc[val[p]] = true;
    for (int u : e[p])
    {
        dfs(u);
    }
}

void calc()
{
    int cur = 0;
    for (int i = n; i; i--)
    {
        fill(buc, buc + n + 1, 0);
        dfs(i);
        int nx = 0;
        buc[val[i]] = true;
        while (buc[nx])
        {
            nx++;
        }
        cur += nx;
    }
    res = max(res, cur);
}

void dfs0(int p)
{
    if (p == n + 1)
    {
        return calc();
    }
    for (int i = 0; i <= n; i++)
    {
        val[p] = i;
        dfs0(p + 1);
    }
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        e[i].clear();
    }
    for (int i = 2; i <= n; i++)
    {
        cin >> fa[i];
        e[fa[i]].push_back(i);
    }
    res = 0;
    dfs0(1);
    cout << res << '\n';
}

bool endmem;
int main()
{
    #ifdef OFFLINE
    fprintf(stderr, "%.3fMiB\n", abs(&stamem - &endmem) / 1048576.);
    #endif
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
