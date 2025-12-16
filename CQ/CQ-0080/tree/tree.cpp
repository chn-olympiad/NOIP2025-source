#include <bitset>
#include <cstdio>
#include <vector>
constexpr int MaxN = 1e1 + 5;
int n;
int answer;
int p[MaxN];
std::bitset<MaxN> vis[MaxN];
std::vector<int> g[MaxN];
void dfs(int u, int f, int &r)
{
    vis[u].reset();
    vis[u][p[u]] = true;
    for (const auto &v : g[u])
    {
        if (v == f)
        {
            continue;
        }
        dfs(v, u, r);
        vis[u] |= vis[v];
    }
    int c = 0;
    for (; vis[u][c];)
    {
        c++;
    }
    r += c;
}
void dfs(int u)
{
    if (u > n)
    {
        int temp = 0;
        dfs(1, 1, temp);
        answer = std::max(answer, temp);
        return;
    }
    for (int i = 0; i <= n; i++)
    {
        p[u] = i;
        dfs(u + 1);
    }
}
int solve()
{
    scanf("%d%*d", &n);
    for (int i = 1; i <= n; i++)
    {
        g[i].clear();
    }
    for (int u = 2; u <= n; u++)
    {
        int v;
        scanf("%d", &v);
        g[u].push_back(v);
        g[v].push_back(u);
    }
    answer = 0;
    dfs(1);
    printf("%d\n", answer);
    return 0;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
    {
        solve();
    }
    return 0;
}
