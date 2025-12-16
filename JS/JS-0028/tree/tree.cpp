#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define chmin(a,b) (a=min(a,b))
#define chmax(a,b) (a=max(a,b))
#define pii pair<int,int>
#define fir first
#define sec second
#define pb push_back
using ull = unsigned long long;
using ll = long long;
const int inf=0xf3f3f3f;
const int mod=998244353;
int n,m,fa[8010],dp[365][365][365],tmp[365][365][365],tmq[365][365],sz[8010],ans,mx[8010];
vector<int>g[8010];
void dfs(int u)
{
    sz[u]=1;
    tmp[u][0][1]=0;
    mx[u]=0;
    for(auto v:g[u])
    {
        dfs(v);
        chmax(mx[u],mx[v]+1);
        memset(tmq,-0x3f,sizeof(tmq));
        for(int i=sz[u];~i;i--)for(int p=sz[u];~p;p--)if(tmp[u][i][p]>=0)for(int j=sz[v];~j;j--)for(int q=sz[v];~q;q--)
            chmax(tmq[max(i,j)][p+q],tmp[u][i][p]+dp[v][j][q]);
        memcpy(tmp[u],tmq,sizeof(tmq));
        sz[u]+=sz[v];
//        cout<<"...."<<sz[u]<<" "<<tmp[u][0][sz[u]]<<endl;
    }
    for(int i=0;i<=sz[u];i++)for(int j=sz[u];j;j--)if(tmp[u][i][j]>=0)chmax(tmp[u][i+1][j-1],tmp[u][i][j]);
    for(int i=0;i<=sz[u];i++)for(int j=0;j<=sz[u];j++)dp[u][i][j]=tmp[u][i][j]+i;
//    cout<<"!!!u="<<u<<endl;
//    if(u>1)return;
//    cout<<mx[u]<<endl;
//    for(int i=0;i<=sz[u];i++)
//    {
//        for(int j=0;j<=sz[u];j++)cout<<max(-1,dp[u][i][j])<<" ";
//        cout<<endl;
//    }
}
void solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)g[i].clear();
    for(int i=2;i<=n;i++)cin>>fa[i],g[fa[i]].pb(i);
    if(n<=360)
    {
        memset(dp,-0x3f,sizeof(dp));
        memset(tmp,-0x3f,sizeof(tmp));
        dfs(1);
        ans=-inf;
        for(int i=0;i<=n;i++)chmax(ans,dp[1][i][0]);
        cout<<ans<<'\n';
        return;
    }
    if(m<=2)
    {
        ans=0;
        int mx=0;
        for(auto v:g[1])
        {
            int ps=g[v].size();
            if(ps)ans+=ps+2;
            else ans++;
            chmax(mx,ps+1);
        }
        ans+=mx+1;
        cout<<ans<<'\n';
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
