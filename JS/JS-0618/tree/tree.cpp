#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=8e3+5,inf=1e15;

int t;
int n,m;
int p[N];
vector<int> tr[N];
int dp[N][N],g[N][N];
int sz[N];

void dfs(int u)
{
    sz[u]=1;
    for(int i=0;i<(int)tr[u].size();i++)
    {
        int v=tr[u][i];
        if(v==p[u])
            continue;
        dfs(v);
        sz[u]+=sz[v];
    }
    for(int i=0;i<=(int)tr[u].size();i++)
    {
        for(int j=0;j<=n;j++)
            g[i][j]=-inf;
    }
    g[0][0]=0;
    for(int i=0;i<(int)tr[u].size();i++)
    {
        int v=tr[u][i];
        i++;
        for(int j=0;j<=sz[u];j++)
        {
            for(int k=1;k<=sz[v];k++)
                g[i][j]=max(g[i-1][max(j-k,0ll)],g[i][j]);
            for(int k=0;k<=sz[v];k++)
            {
                g[i][j]=max(max(g[i-1][j]+dp[v][k],dp[v][k]),g[i][j]);
                cout<<i<<' '<<j<<' '<<k<<' '<<g[i][j]<<' '<<dp[v][k]<<'\n';
            }
        }
        i--;
    cout<<"&&:";
    for(int j=1;j<=sz[u];j++)
        cout<<g[i+1][j-1]<<' ';
    cout<<'\n';
    }
    int k=tr[u].size();
    for(int j=1;j<=sz[u];j++)
        dp[u][j]=g[k][j-1]+j;

    cout<<u<<":\n";
    for(int j=1;j<=sz[u];j++)
        cout<<g[k][j-1]<<' ';
    cout<<'\n';
    for(int j=1;j<=sz[u];j++)
        cout<<dp[u][j]<<' ';
    cout<<'\n';

    return ;
}

signed main()
{
    cin>>t;

    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            tr[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            tr[p[i]].push_back(i);
        }
        dfs(1);

        int ans=0;
        for(int i=0;i<=n+1;i++)
            ans=max(ans,dp[1][i]);

        cout<<ans<<'\n';
    }


    return 0;
}
