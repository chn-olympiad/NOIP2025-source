#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
vector<int>chi[8005];
int fa[8005];
bitset<8005> vis[8005];
int v[8005];
int ans;
int G(int x)
{
    for (int i = 0;i <= n; i++)
        if (!vis[x][i])
            return i;
    return n + 1;
}
int fun(int x)
{
    vis[x][v[x]] = 1;
    if (!chi[x].size())
    {
        vis[fa[x]] |= vis[x];
        return G(x);
    }
    int sum = 0;
    for (auto &&i:chi[x])
        sum += fun(i);
    vis[fa[x]] |= vis[x];
    return sum + G(x);
}
void dfs(int x)
{
    if (x == n + 1)
    {
        memset(vis,0,sizeof vis);
        ans = max(ans,fun(1));
        return;
    }
    for (int i = 0;i <= n; i++)
        v[x] = i,dfs(x + 1);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        if (n <= 7)
        {
            ans = 0;
            for (int i = 1;i <= n; i++)
                chi[i].clear();
            for (int i = 2;i <= n; i++)
                scanf("%d",fa + i),chi[fa[i]].push_back(i);
            dfs(1);
            printf("%d\n",ans);
        }
    }
    return 0;
}