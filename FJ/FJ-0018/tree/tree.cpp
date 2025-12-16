#include<bits/stdc++.h>
#define pb emplace_back
#define ll long long
#define all(x) x.begin(),x.end()
#define sz(x) ((int)x.size())
using namespace std;
const int N=8010,inf=1e9;
vector<vector<int> > f[N],op;
int n,m,sz[N];
vector<int> g[N];
void dfs1(int now)
{
    sz[now]=1;
    for(auto to:g[now]) dfs1(to),sz[now]+=sz[to];
    f[now].clear();
    f[now].shrink_to_fit();
    f[now].resize(sz[now]+1);
    for(int i=0;i<=sz[now];i++)
    {
        f[now][i].resize(sz[now]-i+1);
        for(auto &o:f[now][i]) o=-inf;
    }
}
void dfs(int now)
{
    sz[now]=1;
    f[now][0][0]=0;
    int mx=0;
    for(auto to:g[now])
    {
        dfs(to);
        op.clear();
        op.shrink_to_fit();
        op.resize(max(mx,sz[to])+1);
        for(int i=0;i<=max(mx,sz[to]);i++) 
        {
            op[i].resize(sz[now]+sz[to]+1);
            for(auto &o:op[i]) o=-inf;
        }
        for(int i=0;i<=mx;i++)
        {
            for(int j=0;j<=sz[now]-i;j++)
            {
                if(f[now][i][j]<0) continue;
                for(int k=0;k<=sz[to];k++)
                {
                    for(int p=0;p<=sz[to]-k;p++)
                    {
                        //clog<<now<<" "<<i<<' '<<j<<' '<<k<<" "<<p<<endl;
                        op[max(i,k)][j+p]=max(op[max(i,k)][j+p],f[now][i][j]+f[to][k][p]);
                    }
                }
            }
        }
        mx=max(mx,sz[to]);
        sz[now]+=sz[to];
        for(int i=0;i<=mx;i++) for(int j=0;j<=sz[now]-i;j++) f[now][i][j]=op[i][j];
    }
   
    for(int i=0;i<sz[now];i++)
    {
        for(int j=1;j<=sz[now]-i;j++)
        {
            f[now][i+1][j-1]=max(f[now][i+1][j-1],f[now][i][j]);
        }
    }
    for(int i=sz[now]-1;i>=0;i--)
    {
        for(int j=sz[now]-i-1;j>=0;j--)
        {
            f[now][i][j+1]=max(f[now][i][j+1],f[now][i][j]+i);
            f[now][i+1][j]=max(f[now][i+1][j],f[now][i][j]+i+1);
            f[now][i][j]=-inf;
        }
    }
}
int solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++) g[i].clear();
    int p;
    for(int i=2;i<=n;i++) cin>>p,g[p].pb(i);
    if(m<=2)
    {
        if(n==1) return 1;
        int mx=0,cnt=0;
        for(int to:g[1]) mx=max(mx,sz(g[to])+1),cnt+=(sz(g[to])>0);
        return n+mx+cnt; 
    }
    dfs1(1);
    dfs(1);
    int ans=0;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=n-i;j++) ans=max(ans,f[1][i][j]);
    }
    return ans;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int t;cin>>t;
    while(t--) cout<<solve()<<"\n";
    return 0;
}