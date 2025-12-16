#include<bits/stdc++.h>
#define ll long long
using namespace std;
int const N=405,N2=4005,N3=51,inf=1e9;
ll inline read()
{
    ll s=0,f=1;
    char x=getchar();
    while(x<'0'||x>'9')
    {
        if(x=='-')f=-f;
        x=getchar();
    }
    while('0'<=x&&x<='9')s=s*10+x-'0',x=getchar();
    return f*s;
}
int n,m;
int f[N][N][N],astf[N2][N2],siz[N2],height[N2];
vector<int>E[N2];
void inline tomax(int &x,int y){x=max(x,y);}
void dfs(int x)
{
    int i1,i2,j1,j2,k;
    f[x][0][1]=f[x][1][0]=0;siz[x]=1;
    for(auto y:E[x])
    {
        height[y]=height[x]+1;
        dfs(y);
        for(i1=0;i1<=siz[x]+siz[y];i1++)
        {
            for(j1=0;j1<=m*2+10;j1++)astf[i1][j1]=-inf;
        }
        for(j1=0;j1<=siz[x];j1++)for(j2=0;j2<=siz[y];j2++)
        {
            int val=-inf;
            for(i1=0;i1<=siz[x]-j1;i1++)
            {
                tomax(val,f[y][i1][j2]);
                tomax(astf[i1][j1+j2],f[x][i1][j1]+val);
            }
            val=-inf;
            for(i2=0;i2<=siz[y]-j2;i2++)
            {
                tomax(val,f[x][i2][j1]);
                tomax(astf[i2][j1+j2],f[y][i2][j2]+val);
            }
        }
        siz[x]+=siz[y];
        for(i1=0;i1<=siz[x];i1++)
        {
            for(j1=1;i1+j1<=siz[x];j1++)tomax(astf[i1+1][j1-1],astf[i1][j1]);
        }
        for(i1=0;i1<=siz[x];i1++)
        {
            for(j1=0;i1+j1<=siz[x];j1++)f[x][i1][j1]=astf[i1][j1];
        }
    }
    for(i1=0;i1<=siz[x];i1++)
    {
        for(j1=0;i1+j1<=siz[x];j1++)f[x][i1][j1]+=i1;
    }
}
void inline solve()
{
    int i,j,k,ans=-inf;n=read();m=read();
    for(i=1;i<=n;i++)E[i].clear();
    for(i=2;i<=n;i++)
    {
        int fa;fa=read();
        E[fa].push_back(i);
    }
    for(i=1;i<=n;i++)
    {
        for(j=0;j<=n;j++)
        {
            for(k=0;k<=n;k++)f[i][j][k]=-inf;
        }
    }
    height[1]=2;
    dfs(1);
    for(i=0;i<=n;i++)
    {
        for(j=0;i+j<=n;j++)tomax(ans,f[1][i][j]);
    }
    printf("%d\n",ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);/**/
    int T;T=read();
    while(T--)solve();
    return 0;
}
