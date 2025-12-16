#include <bits/stdc++.h>
using namespace std;
vector<int> g[8005];
int p[8005], s[8005], f[8005];
int ans = 0;
void dfs(int u, int d)
{
    int h = g[u].size();
    bool w = 0;
    int maxn = 0;
    for(int i = 0; i < g[u].size();i++)
    {
        int v = g[u][i];
        if(s[v]) dfs(v, d + 1);
        maxn = max(maxn, p[v]);
    }
    if(maxn == 0) maxn = -1;
    int cnt = 1;
    for(int i = 0; i < g[u].size();i++)
    {
        int v = g[u][i];
        if(!s[v])
        {
            p[v] = maxn + cnt;
            //cout << v << " " << p[v] << endl;
            cnt++;
        }
    }
    p[u] = maxn + cnt;
    //if(u == 1) cout << maxn << endl;
    //cout << u << " " << p[u] << endl;
    return;
}
void dns(int u)
{
    if(!s[u])
    {
        if(p[u] == 0) ans++;
        return;
    }
    int maxn = 0;
    for(int i = 0; i < g[u].size();i++)
    {
        int v = g[u][i];
        dns(v);
    }
    ans += p[u] + 1;
    return;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while(t--)
    {
        for(int i= 1; i <= 8000;i++)
        {
            int o = g[i].size();
            for(int j = 0; j < o;j++) g[i].pop_back();
        }
        memset(p,0, sizeof(p));
        memset(s,0,sizeof(s));
        ans = 0;
        int n, m;
        cin >> n >> m;
        for(int i = 2; i <= n;i++)
        {
            cin >> f[i];
            g[f[i]].push_back(i);
            s[f[i]]++;
        }
        dfs(1, 0);
        dns(1);
        cout << ans<< endl;
    }
    return 0;
}
