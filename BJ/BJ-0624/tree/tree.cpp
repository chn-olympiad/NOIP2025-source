#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=4005;//记得改
const int mod=998244353;
const int INF=100000000000000000;
int t,n,m,ans;
//int siz[maxn];
//int dp[maxn][maxn][2];
int u[maxn];
vector<int>g[maxn];
int s[maxn][maxn],tot[maxn];
inline int read()
{
    int k=1,f=0;
    char ch=getchar();
    while(ch>'9' || ch<'0')
    {
        if(ch=='-') k=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        f=(f<<3)+(f<<1)+(ch^48);
        ch=getchar();
    }
    return k*f;
}
void write(int x)
{
    if(x<0) putchar('-'),x=-x;
    if(x<10) putchar((char)(x^48));
    else write(x/10),putchar((char)((x%10)^48));
}
/*
void dfs(int x)
{
    siz[x]=1;
    for(int i=0;i<g[x].size();i++)
    {
        int y=g[x][i];
        dfs(y);
        for(int j=1;j<=n;j++)
            u[j]=dp[x][j];
        for(int j=siz[x];j>=1;j--)
        {
            //dp[x][j+siz[y]]=max(dp[x][j+siz[y]],u[j]+j+siz[y]);
            for(int k=siz[y];k>=1;k--)
            {
                dp[x][max(j,k)+1][1]=max(dp[x][max(j,k)+1][1],dp[x][j]+dp[y][k]+max(j,k)+1);
                if(x==2) cout<<"---"<<max(j,k)+1<<" "<<j<<" "<<k<<"\n";
            }
        }
        siz[x]+=siz[y];
    }
}
*/
void ddfs(int x)
{
    //siz[x]=1;
    int len=g[x].size();
    for(int i=0;i<len;i++)
    {
        int y=g[x][i];
        ddfs(y);
        for(int j=1;j<=tot[y];j++)
            s[x][++tot[x]]=s[y][j];
        //siz[x]+=siz[y];
    }
}
void dfs(int x)
{
    if(x==n+1)
    {
        int ans1=0;
        for(int i=1;i<=n;i++)
            tot[i]=0,s[i][++tot[i]]=u[i];
        ddfs(1);
        for(int i=1;i<=n;i++)
            sort(s[i]+1,s[i]+tot[i]+1);
        for(int i=1;i<=n;i++)
        {
            int cnt=0;
            for(int j=1;j<=tot[i];j++)
            {
                if(s[i][j]==cnt-1) continue;
                if(s[i][j]!=cnt)
                    break;
                ans1++;
                cnt++;
            }
        }
        ans=max(ans,ans1);
        return ;
    }
    for(int i=0;i<n;i++)
    {
        u[x]=i;
        dfs(x+1);
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--)
    {
        n=read(),m=read();
        for(int i=1;i<=n;i++)
            g[i].clear(),tot[i]=0;
        for(int i=2;i<=n;i++)
        {
            int x;x=read();
            if(x==i) continue;
            g[x].push_back(i);
        }
        /*
        for(int i=1;i<=n;i++)
        {
            dp[i][1]=1;
            for(int j=2;j<=n;j++)
                dp[i][j]=-INF;
        }
        dfs(1);
        for(int i=1;i<=n;i++)
            for(int j=1;j<=n;j++)
                cout<<i<<" "<<j<<" "<<dp[i][j]<<"\n";
        int ans=0;
        for(int i=1;i<=n;i++)
            ans=max(ans,dp[1][i]);
        cout<<ans<<"\n";
        */
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
/*
1
5 2
1 1 2 2
*/
