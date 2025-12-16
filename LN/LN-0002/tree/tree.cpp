#include<bits/stdc++.h>
using namespace std;
const int N=4005;
const int inf=1e9+7;
int n,m,sz[N];
vector<int> edge[N];
vector<vector<int> > f[N];
int g[N][N],h[N];
void upd(int &x,int y)
{if(x<y)x=y;}
void dfs(int u,int fa)
{
    sz[u]=1;for(int v:edge[u])
    if(v^fa)dfs(v,u),sz[u]+=sz[v];
    f[u].resize(sz[u]+1);
    for(int i=0;i<=sz[u];i++)
    f[u][i].resize(sz[u]-i+1);
    for(int i=0;i<=sz[u];i++)
    for(int j=0;i+j<=sz[u];j++)
    f[u][i][j]=-inf;
    sz[u]=1;f[u][0][1]=0;
    for(int v:edge[u])
    {
        if(v==fa)continue;
        for(int i=0;i<=sz[u]+sz[v];i++)
        for(int j=0;i+j<=sz[u]+sz[v];j++)
        g[i][j]=-inf;
        for(int i=0;i<=sz[v];i++)h[i]=-inf;
        for(int i=0;i<=sz[v];i++)
        for(int j=0;i+j<=sz[v];j++)
        upd(h[j],f[v][i][j]);
        for(int i=0;i<=sz[u];i++)
        for(int j=0;i+j<=sz[u];j++)
        for(int k=0;k<=sz[v];k++)
        upd(g[i][j+k],f[u][i][j]+h[k]);
        for(int i=0;i<=sz[u];i++)
        for(int j=0;j<=sz[v];j++)
        for(int k=0;j+k<=sz[v];k++)
        upd(g[j][i+k],f[u][0][i]+f[v][j][k]);
        sz[u]+=sz[v];
        for(int i=0;i<=sz[u];i++)
        for(int j=0;i+j<=sz[u];j++)
        f[u][i][j]=g[i][j];
        f[v].clear();f[v].shrink_to_fit();
    }for(int s=0;s<=sz[u];s++)
    for(int i=0;i<s;i++)
    upd(f[u][i+1][s-i-1],f[u][i][s-i]);
    for(int i=0;i<=sz[u];i++)
    for(int j=0;i+j<=sz[u];j++)
    f[u][i][j]+=i;
}
void solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)edge[i].clear();
    f[1].clear();f[1].shrink_to_fit();
    for(int i=2;i<=n;i++)
    {
        int x=i,y;cin>>y;
        edge[x].push_back(y);
        edge[y].push_back(x);
    }dfs(1,0);int rs=-inf;
    for(int i=0;i<=n;i++)
    rs=max(rs,f[1][i][0]);
    cout<<rs<<'\n';
}
int main()
{
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;cin>>t;while(t--)solve();return 0;
}
