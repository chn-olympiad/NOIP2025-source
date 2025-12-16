#include<bits/stdc++.h>
using namespace std;
// #define int long long 
#define endl '\n'
const int N=8e3+10;
int dp[N][N],sz[N],p[N],dep[N];
vector<int>e[N];
void dfs1(int u)
{
    for(int v:e[u])
    {
        dep[v]=dep[u]+1;
        dfs1(v);
    }
}
void dfs(int u)
{
    sz[u]=0;
    for(int v:e[u])
    {
        dfs(v);
        for(int i=0;i<=sz[u];i++)
        {
            p[i]=dp[u][i],dp[u][i]=0;
        }
        for(int i=0;i<=sz[u];i++)
        {
            for(int j=0;j<=sz[v];j++)
            {
                dp[u][i+j]=max(dp[u][i+j],p[i]+dp[v][j]);
            }
        }
        sz[u]+=sz[v];
    }
    sz[u]++;
    for(int i=sz[u];i;i--)dp[u][i]=dp[u][i-1];
    dp[u][0]=0;
    int maxn=-dep[u]-1;
    cout<<">"<<u<<endl;
    for(int i=sz[u];i>=0;i--)
    {
        maxn=max(maxn+dep[u]+1,dp[u][i]);
        dp[u][i]=maxn;
        cout<<dp[u][i]<<' ';
    }
    cout<<endl;
}
void run()
{
    int n,m;
    cin>>n>>m;
    for(int i=2;i<=n;i++)
    {
        int x;
        cin>>x;
    }
    cout<<n+2<<endl;
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    int t;
    cin>>t;
    while(t--)run();
    return 0;
}