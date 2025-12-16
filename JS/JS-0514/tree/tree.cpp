#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
vector < int > g[N];
int siz[N], f[N], s[N], ans, c[N], sc[N];
bool lone[N];

void dp2(int u, int fa)
{
    if(g[u].size() == 1)
    {
        lone[u] = true;
        return ;
    }
    int num = 0;
    for(auto v : g[u])
    {
        if(v == fa) continue;
        dp2(v, u);
        if(lone[v]) num++;
        c[u] = max(c[u], c[v]);
        sc[u] += sc[v];
    }
    if(!c[u]) c[u] = num, sc[u]++; 
    else c[u] += num + 1;
    sc[u] += c[u] + 1;
}

void dp(int u, int fa)
{
    for(auto v : g[u])
    {
        if(v == fa) continue;
        dp(v, u);
        siz[u] += siz[v] + 1;
    }
}

void dfs(int u, int fa)
{
    s[u] = 1;
    int sum = 0;
    for(auto v : g[u])
    {
        if(v == fa) continue;
        dfs(v, u);
        f[u] = max(f[u], f[v] + siz[u] - siz[v]);
        s[u] = max(s[u], s[v] + f[u] + 1);
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while(T--)
    {
        memset(f, 0, sizeof f);
        memset(siz, 0, sizeof siz);
        memset(s, 0, sizeof s);
        memset(sc, 0, sizeof sc);
        memset(lone, 0, sizeof lone);
        memset(c, 0, sizeof c);
        int n, m;
        cin >> n >> m;
        for(int i = 2; i <= n; i++)
        {
            int p;
            cin >> p;
            g[p].push_back(i);
            g[i].push_back(p);
        }
        dp2(1, -1);
        dp(1, -1);
        dfs(1, -1);
        cout << max(s[1], sc[1]) << '\n';
        for(int i = 1; i <= n; i++) g[i].clear();
    }
    return 0;
}