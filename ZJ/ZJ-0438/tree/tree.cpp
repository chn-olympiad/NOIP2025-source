#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e3 + 10;

int n, m;
int fa[N];
vector<int> e[N];

int siz[N], son[N];
int top[N], depth[N];

LL ans = 0;

void dfs1(int u)
{
    depth[u] = depth[fa[u]] + 1;
    son[u] = 0;
    siz[u] = 1;
    for(auto v : e[u])
    {
        dfs1(v);

        siz[u] += siz[v];
        if(siz[v] > siz[son[u]])
        {
            son[u] = v;
        }
    }
}

bool flag[N];

void dfs2(int u, int t)
{
    top[u] = t;
    
    // if(flag[top[fa[u]]])
    // {
    //     ans += max(depth[flag[fa[u]]], depth[u] - depth[flag[fa[u]]]);
    //     flag[u] = flag[top[fa[u]]];
    // }
    // else if(depth[u] - depth[fa[top[u]]] >= depth[fa[top[u]]])
    // {
    //     ans += depth[u] - depth[fa[top[u]]];
    // }
    // else
    // {
    //     ans += depth[fa[top[u]]];
    //     flag[u] = fa[top[u]];
    // }
    // printf("%d: %d\n", u, max(depth[u] - depth[fa[top[u]]], depth[fa[top[u]]]));

    if(son[u]) dfs2(son[u], t);
    for(auto v : e[u])
    {
        if(v == son[u]) continue;
        dfs2(v, v);
    }
    ans += max(depth[u] - depth[fa[top[u]]], depth[fa[top[u]]]);
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T;
    scanf("%d", &T);
    while(T--)
    {
        scanf("%d%d", &n, &m);

        ans = 0;
        for(int i=1;i <= n;i++)
        {
            e[i].clear();
            flag[i] = 0;
        }

        for(int i=2;i <= n;i++)
        {
            scanf("%d", &fa[i]);
            e[fa[i]].push_back(i);
        }

        dfs1(1);
        dfs2(1, 1);

        printf("%lld\n", ans);
    }

    return 0;
}