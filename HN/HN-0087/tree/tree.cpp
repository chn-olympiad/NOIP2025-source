#include<bits/stdc++.h>
using namespace std;
const int maxn=505;
int n,m,cnt,f[maxn][maxn][maxn],g[maxn][maxn],siz[maxn];
vector<int> nbr[maxn];
void dfs(int cur)
{
    siz[cur]=1;
    for(int i=0;i<=1;i++)
        for(int j=0;j<=1;j++) f[cur][i][j]=-1e8;
    f[cur][0][1]=0;
    // cout<<cur<<endl;
    for(auto x:nbr[cur])
    {
        dfs(x);
        for(int i=0;i<=siz[cur]+siz[x];i++)
            for(int j=0;j<=siz[cur]+siz[x];j++) g[i][j]=-1e8;
        for(int i=siz[cur];i>=0;i--)
            for(int a=0;a<=siz[x];a++)
            {
                for(int j=siz[cur]-i;j>=0;j--)
                    for(int b=0;b<=siz[x]-a;b++) g[max(i,a)][j+b]=max(g[max(i,a)][j+b],f[cur][i][j]+f[x][a][b]);
            }
        siz[cur]+=siz[x];
        for(int i=0;i<=siz[cur];i++)
            for(int j=0;j<=siz[cur];j++) f[cur][i][j]=g[i][j];
    }
    for(int i=0;i<=siz[cur];i++)
        for(int j=siz[cur];j>=1;j--) f[cur][i+1][j-1]=max(f[cur][i+1][j-1],f[cur][i][j]);
    for(int i=0;i<=siz[cur];i++)
        for(int j=0;j<=siz[cur];j++) f[cur][i][j]+=i;
}
void solve()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>n>>m,cnt=0;
    for(int i=1;i<=n;i++) nbr[i].clear();
    for(int i=2,fa;i<=n;i++)
    {
        cin>>fa;
        nbr[fa].push_back(i);
    }
    dfs(1);
    int maxi=0;
    for(int i=0;i<=n;i++) maxi=max(maxi,f[1][i][0]);
    cout<<maxi<<"\n";
}
int main()
{
    int t;
    cin>>t;
    while(t--) solve();
}