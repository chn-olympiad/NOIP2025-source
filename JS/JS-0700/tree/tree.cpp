#include <iostream>
#include <vector>
#include <cstring>
#include <cstdio>
using namespace std;

int fa[8005];
vector <int> g[8005];
int dep[8005];
int siz[8005];
int max_child[8005];

void dfs1(int u,int f)
{
    siz[u] = 1;
    for(int i = 0;i < g[u].size();i++)
    {
        if(g[u][i] == f)
        {
            continue;
        }
        dep[g[u][i]] = dep[u] + 1;
        dfs1(g[u][i],u);
        siz[u] += siz[g[u][i]];
    }
}

void dfs2(int u,int f)
{
    int s = 0;
    for(int i = 0;i < g[u].size();i++)
    {
        if(g[u][i] == f)
        {
            continue;
        }
        if(siz[g[u][i]] > s)
        {
            s = siz[g[u][i]];
            max_child[u] = g[u][i];
        }
        dfs2(g[u][i],u);
    }
}

int cnt = 0;
int n;
int dfs3(int u,int f)
{
    // cout << u << '\n';
    if(siz[u] == 1)
    {
        //cout << u;
        return (dep[u] - dep[f]);
    }
    bool on[8005] = {};
    int x = u;
    on[u] = true;
    int coun = 0;
    while(g[x].size() != 1 || x == 1)
    {
        x = max_child[x];
        on[x] = true;
        coun++;
    }
    coun++;
    /*
    for(int i = 1;i <= n;i++)
    {
        cout << on[i] << " ";
    }
    cout << '\n';
    */
    int sum1 = siz[u] * (dep[u] - dep[f]);
    int sum2 = 0;
    for(int i = 1;i <= n;i++)
    {
        if(on[i])
        {
            // cout << i << " ";
            for(int j = 0;j < g[i].size();j++)
            {
                if(dep[g[i][j]] < dep[i] || on[g[i][j]])
                {
                    continue;
                }
                // cout << g[i][j] << '\n';
                sum2 += dfs3(g[i][j],u);
                // cout << dfs3(g[i][j],u) << '\n';
            }
        }
    }
    sum2 += coun * (coun + 1) / 2;
    // cout << u << " " << f << " " << max(sum1,sum2) << '\n';
    return max(sum1,sum2);
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >> t;
    while(t--)
    {
        cnt = 0;
        cin >> n;
        int c;
        cin >> c;
        memset(max_child,0,sizeof(max_child));
        memset(fa,0,sizeof(fa));
        memset(dep,0,sizeof(dep));
        memset(siz,0,sizeof(siz));
        for(int i = 1;i <= n;i++)
        {
            g[i].clear();
        }
        for(int i = 1;i <= n - 1;i++)
        {
            cin >> fa[i + 1];
            g[i + 1].push_back(fa[i + 1]);
            g[fa[i + 1]].push_back(i + 1);
        }
        dfs1(1,0);
        dfs2(1,0);
        /*
        for(int i = 1;i <= n;i++)
        {
            cout << dep[i] << " ";
        }
        cout << '\n';
        */
        cout << dfs3(1,1) << '\n';
    }
    return 0;
}
