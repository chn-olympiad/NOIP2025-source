#include <bits/stdc++.h>
using namespace std;
const int MAXN = 8005;
int n, D, fa[MAXN], m, adj[MAXN], de[MAXN], v[MAXN], out[MAXN], ini[MAXN], ans;
struct
{
    int to, ne;
} e[MAXN * 2];
queue<int> q;

void link(int x, int y)
{
    m++, e[m].to = y, e[m].ne = adj[x], adj[x] = m;
}

void dfs(int x, int f)
{
    for (int i = adj[x]; i; i = e[i].ne)
        if (e[i].to != f)
        {
            de[e[i].to] = de[x] + 1;
            dfs(e[i].to, x);
        }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    while (t--)
    {
        while (!q.empty())
            q.pop();
        ans = 0;
        memset(fa, 0, sizeof(fa));
        fa[1]=1;
        memset(adj, 0, sizeof(adj));
        memset(de, 0, sizeof(de));
        memset(e, 0, sizeof(e));
        memset(out, 0, sizeof(out));
        memset(ini, 0, sizeof(ini));
        memset(v, 0, sizeof(v));
        scanf("%d%d", &n, &D);
        for (int i = 2; i <= n; i++)
        {
            scanf("%d", &fa[i]);
            out[fa[i]]++;
            link(fa[i], i);
            link(i, fa[i]);
        }
        dfs(1, 1);
        for (int i = 1; i <= n; i++)
            if (out[i] == 0)
            {
                q.push(i);
                v[i] = ini[fa[i]];
                if (v[i] == 0)
                    ans++;
                ini[fa[i]]++;
            }
        while (!q.empty())
        {
            int u = q.front();
            q.pop();
            out[fa[u]]--;
            v[fa[u]] = max(v[fa[u]], v[u] + 1);
            if (out[fa[u]] == 0)
            {
                q.push(fa[u]);
                ans += v[fa[u]] + 1;
            }
        }
        printf("%d\n", ans);
    }
    return 0;
}