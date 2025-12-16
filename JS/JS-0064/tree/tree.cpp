#include<bits/stdc++.h>
using namespace std;

const int MAXN = 8000 + 10, MAXM = 800 + 10;
int fa[MAXN], depth[MAXN], sons[MAXN], numn[MAXN];
int sum[MAXN], value[MAXN], addv[MAXN];
bool needed[MAXN], vis[MAXN];

vector<int> vlist[MAXN];

void dfs(int node, int dis)
{
    depth[node] = dis;

    if(vlist[node].size() == 0 || vis[node] == true)
    {
        return;
    }

    vis[node] = true;

    for(int i = 0; i < vlist[node].size(); i++)
    {
        int to = vlist[node][i];

        dfs(to, dis + 1);

        sons[node] += sons[to];
    }
}

void dfs2(int node)
{
    if(depth[node] * sons[node] > sum[sons[node]])
    {
        needed[node] = true;
        return;
    }

    if(sons[node] == 1)
    {
        return;
    }

    if(vis[node] == true)
    {
        return;
    }

    vis[node] = true;

    for(int i = 0; i < vlist[node].size(); i++)
    {
        dfs2(vlist[node][i]);
    }
}

void dfs3(int node)
{
    if(needed[node] == true)
    {
        value[node] = 0;
        addv[fa[node]] += sons[node];
        return;
    }

    if(sons[node] == 1)
    {
        value[node] = 1;
        return;
    }

    if(vis[node] == true)
    {
        return;
    }

    vis[node] = true;

    for(int i = 0; i < vlist[node].size(); i++)
    {
        int to = vlist[node][i];

        dfs3(to);

        value[node] = max(value[node], value[to] + 1);

        /*cout << "node = " << node << "   val = " << value[node] << endl;
        cout << "to = " << to << "    val = " << value[to] << endl;
        cout << endl << endl;*/
    }

    value[node] += addv[node];
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t = 0;

    cin >> t;

    for(int i = 1; i < MAXN; i++)
    {
        sum[i] = sum[i - 1] + i;
    }

    while(t--)
    {
        int n = 0, m = 0;
        int res = 0;

        cin >> n >> m;

        res = 0;

        memset(needed, false, sizeof(needed));
        memset(value, 0, sizeof(value));
        memset(addv, 0, sizeof(addv));
        memset(depth, 0, sizeof(depth));

        for(int i = 1; i <= n; i++)
        {
            vlist[i].clear();
        }

        for(int i = 1; i <= n; i++)
        {
            sons[i] = 1;
        }

        for(int i = 2; i <= n; i++)
        {
            cin >> fa[i];
            vlist[fa[i]].push_back(i);
        }

        memset(vis, false, sizeof(vis));
        dfs(1, 0);

        memset(vis, false, sizeof(vis));
        dfs2(1);

        memset(vis, false, sizeof(vis));
        dfs3(1);

        for(int i = 1; i <= n; i++)
        {
            res += value[i];
        }

        cout << res + 1 << endl;
    }

    return 0;
}

