#include<bits/stdc++.h>
using namespace std;
const int N=8010,M=810;
int f[N][M],g[N][M];
int n,m;
int p[N];
int siz[N],son[N];
vector<int> a[N];
int dp[2][N];
void Max(int& x,int y){x=max(x,y);}
void run()
{
    cin>>n>>m,m=n+1;
    for(int i=0;i<=n;i++) for(int j=0;j<=m;j++) f[i][j]=g[i][j]=-1e9;
    for(int i=0;i<=n;i++) a[i].clear(),son[i]=siz[i]=0;
    for(int i=2;i<=n;i++) cin>>p[i],a[p[i]].push_back(i);
    for(int i=n;i;i--)
    {
        siz[i]++;
        siz[p[i]]+=siz[i];
        if(siz[son[p[i]]]<siz[i]) son[p[i]]=i;
    }
    for(int i=n;i;i--)
    {
        if(a[i].empty())
        {
            g[i][1]=0;
            g[i][0]=f[i][0]=1;
            continue;
        }
        int x=i,y=son[i];
        for(int j=0;j<=m;j++) dp[0][j]=dp[1][j]=-1e9;
        dp[1][1]=0;
        int sz=1;
        for(int to:a[i])
        {
            if(to==son[i]) continue;
            for(int j=0;j<=m;j++) dp[0][j]=dp[1][j],dp[1][j]=-1e9;
            for(int j=0;j<=min(sz,m);j++)
                for(int k=0;k<=min(siz[to],m);k++)
                    dp[1][j+k]=max(dp[1][j+k],dp[0][j]+g[to][k]);
            sz+=siz[to];
        }
        for(int j=0;j<=min(siz[x],m);j++)
            for(int k=0;k<=min(siz[y],j);k++)
                for(int sum=max(1,j-k);sum<=min(sz,m);sum++)
                {
                    // cerr<<j<<" "<<k<<' '<<sum<<'\n';
                    if(j-k==sum) Max(f[x][j],f[y][k]+dp[1][sum]+j+1);
                    else Max(g[x][sum-(j-k)],f[y][k]+dp[1][sum]+j+1);
                }
        for(int i=0;i<=siz[x];i++) Max(g[x][i],0);
        // cerr<<"begin "<<x<<' '<<y<<' '<<siz[x]<<'\n';
        // for(int j=1;j<=min(sz,m);j++) cerr<<f[x][j]<<" ";
        // cerr<<'\n';
        // for(int j=1;j<=min(sz,m);j++) cerr<<dp[1][j]<<" ";
        // cerr<<'\n';
        g[x][0]=max(g[x][0],*max_element(f[x],f[x]+m+1));
        // cerr<<"begin "<<x<<' '<<g[x][0]<<'\n';
        // cerr<<"F\n";
        // for(int i=0;i<=n;i++) if(f[x][i]>=0) cerr<<i<<' '<<f[x][i]<<'\n';
        // cerr<<"G\n";
        // for(int i=0;i<=n;i++) if(g[x][i]>=0) cerr<<i<<' '<<g[x][i]<<'\n';
    }
    cout<<g[1][0]<<'\n';
    // exit(0);
}
int main()
{
    freopen("tree3.in","r",stdin);
    freopen("1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--) run();
    return 0;
}