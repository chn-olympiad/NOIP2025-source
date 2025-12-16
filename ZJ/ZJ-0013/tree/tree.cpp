#include<bits/stdc++.h>
#define cint const int
#define uint unsigned int
#define cuint const unsigned int
#define ll long long
#define cll const long long
#define ull unsigned long long
#define cull const unsigned long long
using namespace std;
ll read()
{
    ll x=0;
    char ch=getchar();
    int zf=1;
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')zf=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch-'0');
        ch=getchar();
    }
    return x*zf;
}
void print(cll x)
{
    if(x<0)
    {
        putchar('-');
        print(-x);
        return;
    }
    if(x<=9)
    {
        putchar(x+'0');
        return;
    }
    print(x/10);
    putchar(x%10+'0');
}
void princh(cll x,const char ch)
{
    print(x);
    putchar(ch);
}
cint N=360,H=360;
cint inf=1e9;
int n,lim,fa[N+1],dp[N+1][H+1][H+1];
vector<int>son[N+1];
int siz[N+1];
void dfs(cint u)
{
    for(int i=0;i<=lim;++i)
    {
        for(int j=0;j<=lim;++j)
        {
            dp[u][i][j]=-inf;
        }
    }
    dp[u][0][1]=0;
    for(int v:son[u])
    {
        dfs(v);
        for(int x=lim;x>=0;--x)
        {
            if(x)
            {
                for(int j=1;j<=lim;++j)
                {
                    dp[u][x][j-1]=max(dp[u][x][j-1],dp[u][x-1][j]);
                }
            }
            siz[u]=1;
            for(int i=min(siz[u],lim);i>=0;--i)
            {
                for(int j=min(siz[v],lim-i);j>=0;--j)
                {
                    dp[u][x][i+j]=max(dp[u][x][i+j],dp[u][x][i]+dp[v][x][j]);
                }
            }
            siz[u]+=siz[v];
        }
        // for(int i=0;i<lim;++i)
        // {
        // }
        for(int i=lim;i>=0;--i)
        {
            for(int j=lim-1;j>=0;--j)
            {
                dp[u][i][j]=max({dp[u][i][j],dp[u][i+1][j],dp[u][i][j+1]});
            }
        }
    }
    for(int i=0;i<=lim;++i)
    {
        for(int j=0;j<=lim;++j)
        {
            dp[u][i][j]+=i;
            // printf("dp[%d][%d][%d]=%d\n",u,i,j,dp[u][i][j]);
        }
    }
}
void solve()
{
    n=read();
    lim=read()+1;
    for(int i=1;i<=n;++i)son[i].clear();
    for(int i=2;i<=n;++i)
    {
        fa[i]=read();
        son[fa[i]].push_back(i);
    }
    dfs(1);
    int ans=-inf;
    for(int i=0;i<=lim;++i)ans=max(ans,dp[1][i][0]);
    princh(ans,'\n');
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--)solve();
    return 0;
}