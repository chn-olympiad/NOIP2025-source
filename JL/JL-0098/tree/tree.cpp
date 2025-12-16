#include <bits/stdc++.h>
using namespace std;
const int N=8080,M=840;
int fa[N],n,m;
vector<int> G[N]; int col[N],ma=0;
vector<int> son[N];
bool vis[N];
void cal()
{
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=n;j++) vis[j]=0;
        for(int u:son[i]) vis[col[u]]=true;
        for(int j=0;j<=n;j++)
        {
            if(vis[j]) ans++;
            else break;
        }
    }
    ma=max(ma,ans);
}
void dfs(int d)
{
    int cc=col[fa[d]];
    if(d==n)
    {
        for(int i=0;i<cc;i++) col[d]=i; cal();
    }
    else
    {
        for(int i=0;i<cc;i++) col[d]=i,dfs(d+1);
    }
}
void work()
{
    cin>>n>>m; ma=0;
    for(int i=1;i<=n;i++) G[i].clear(),son[i].clear();
    for(int i=2;i<=n;i++) cin>>fa[i],G[fa[i]].push_back(i);
    // for(int i=1;i<=n;i++) cerr<<fa[i]<<" ";cout<<'\n';
    for(int i=n;i>=1;i--)
    {
        // cerr<<i<<" "<<endl;
        son[i].push_back(i); if(i!=1)
        for(int u:son[i])son[fa[i]].push_back(u);
    }
    col[0]=n; dfs(1); cout<<ma<<'\n';
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int T; cin>>T; while(T--) work();
    return 0;
}