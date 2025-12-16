#include<bits/stdc++.h>
#define int long long 
const int inf=1e18;
using namespace std;
int t,n,m;
vector <int > q[8005];
int siz[8005];
int f[305][305][305],g[305][305];
void ckmax(int &x,int k)
{
    if(k>x) x=k;
}
void dfs(int x,int fa)
{
    siz[x]=1;
    for(int i=0;i<q[x].size();i++)
    {
        int y=q[x][i];
        if(y==fa) continue;
        dfs(y,x);
        siz[x]+=siz[y];
    }
    for(int i=0;i<=n;i++) 
        for(int j=0;j<=n+1;j++)
            f[x][i][j]=-inf;
    f[x][1][0]=0;int now=1;
    for(int i=0;i<q[x].size();i++)
    {
        int y=q[x][i];
        for(int j=now;j>=0;j--)
            for(int k=now-j+1;k>=0;k--)
                g[j][k]=f[x][j][k];
        for(int j=now;j>=0;j--)
            for(int k=now-j+1;k>=0;k--)
            {
                if(g[j][k]==-inf) continue;
                for(int j1=siz[y];j1>=0;j1--)
                    for(int k1=siz[y]-j1+1;k1>=0;k1--)
                        ckmax(f[x][j+j1][max(k,k1)],g[j][k]+f[y][j1][k1]);
            }now+=siz[y];
    }
    for(int i=0;i<=siz[x];i++)
        for(int j=0;j<=siz[x]-i+1;j++)
            g[i][j]=f[x][i][j];
    for(int i=0;i<=siz[x];i++)
        for(int j=0;j<=siz[x]-i+1;j++)
            if(g[i][j]==-inf) continue;
            else 
                for(int t=0;t<=i;t++)
                    ckmax(f[x][i-t][j+t],g[i][j]+j+t);
}
void clear()
{
    for(int i=1;i<=n;i++) q[i].clear();
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            q[x].push_back(i);
        }
        dfs(1,1);
        int ans=0;
        for(int x=0;x<=siz[1]+1;x++) ckmax(ans,f[1][0][x]);
        cout<<ans<<"\n";clear();
    }
}/*2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/