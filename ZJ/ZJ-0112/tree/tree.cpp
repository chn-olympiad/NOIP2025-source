#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 8005;

int n, m;
vector<int> e[MAXN];

namespace solve1
{
    int val[10];
    int tmp;
    int ans = 0;
    bool vis[10][7];

    inline void calc(int u, int fa)
    {
        memset(vis[u], 0, sizeof vis[u]);
        vis[u][val[u]] = 1;
        for(int v : e[u])
        {
            if(v == fa) continue;
            calc(v, u);
            for(int i = 0; i < n; i++) vis[u][i] |= vis[v][i];
        }
        for(int i = 0; i < n; i++)
        {
            if(!vis[u][i])
            {
                tmp += i;
                return;
            }
        }
    }

    void dfs1(int id)
    {
        if(id > n)
        {
            tmp = 0;
            calc(1, 0);
            if(ans < tmp)
            {
                ans = tmp;
            }
            ans = max(ans, tmp);
            return ;
        }
        for(int i = 0; i < n; i++)
        {
            val[id] = i;
            dfs1(id+1);
        }
    }

    inline void solve()
    {
        ans = 0;
        dfs1(1);
        printf("%d\n", ans);
    }
}

inline void solve()
{
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++)
    {
        vector<int> tmp;
        swap(e[i], tmp);
    }
    for(int i = 2, v; i <= n; i++)
    {
        scanf("%d", &v);
        e[v].emplace_back(i);
    }
    if(n <= 7) solve1::solve();
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    for(; t--; ) solve();


    return 0;
}
/*
1
7 2
1 1 2 2 2 3

*/