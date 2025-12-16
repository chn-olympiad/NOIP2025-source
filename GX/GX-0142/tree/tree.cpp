#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
const int MAXN = 80005;
vector <int> t[MAXN];
int T,n,m,w[MAXN],f[MAXN];
bool vis[MAXN];
void dfs(int u,int fa)
{
    for (int i = 0;i < t[u].size();i++)
    {
        int v = t[u][i];
        if (v == fa)
        {
            continue;
        }
        dfs(v,u);
        if (not vis[u])
        {
            w[u] = w[v] + 1;
            vis[u] = true;
        }
        else
        {
            if (w[v] > w[u])
            {
                w[u] = w[v] + 1;
            }
            else
            {
                w[u]++;
                if (w[v] != w[u])
                {
                    f[v]--;
                }
            }
        }
        f[u] += f[v];
    }
    f[u] += w[u] + 1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> T;
    for (int i = 1;i <= T;i++)
    {
        memset(w,0,sizeof(w));
        memset(f,0,sizeof(f));
        memset(vis,false,sizeof(vis));
        cin >> n >> m;
        for (int v = 2;v <= n;v++)
        {
            int u;
            cin >> u;
            t[u].push_back(v);
            t[v].push_back(u);
        }
        dfs(1,0);
        cout << f[1] << endl;
        for (int j = 1;j <= n;j++)
        {
            t[j].clear();
        }
    }
    return 0;
}
