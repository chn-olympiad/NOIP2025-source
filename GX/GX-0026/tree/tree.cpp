#include<cstdio>
#include<algorithm>
#include<cstring>
typedef long long ll;
ll read()
{
    ll x=0,f=1;char ch=getchar();
    while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}
    while(48<=ch&&ch<=57){x=(x*10)+(ch^48);ch=getchar();}
    return x*f;
}

inline ll max(ll x,ll y){return (x>y)?x:y;}

inline ll min(ll x,ll y){return (x<y)?x:y;}

const int N=1e5+10;

int head[N],ver[N<<1],nxt[N<<1],id=0;

void add(int x,int y)
{
    ver[++id]=y;
    nxt[id]=head[x];
    head[x]=id;
}

int n,m;

ll ans=0;

int stack[N],top=0;

ll dp[22][1<<20],g[1<<20];

void dfs(int x,int f)
{
    memset(dp[x],0xcf,sizeof(dp[x]));

    for(int i=0;i<n;i++)
        dp[x][1<<i]=0;

    for(int i=head[x];i;i=nxt[i])
    {
        int y=ver[i];

        if(y==f)
            continue;

        dfs(y,x);

        memcpy(g,dp[x],sizeof(g));

        for(int s=1;s<(1<<n);s++)
            for(int t=1;t<(1<<n);t++)
                dp[x][s|t]=max(dp[x][s|t],g[s]+dp[y][t]);
    }

    for(int s=1;s<(1<<n);s++)
    {
        ll ret=n;

        for(int j=0;j<n;j++)
            if( ((s>>j)&1)==0 )
            {
                ret=j;
                break;
            }

        dp[x][s]=max(dp[x][s],dp[x][s]+ret);
    }
}

void solve()
{
    ans=0;

    n=read(),m=read();

    id=0;
    memset(head,0,sizeof(int)*(n+5));

    for(int i=2;i<=n;i++)
    {
        int x=read();
        add(x,i);
    }

    dfs(1,0);

    for(int s=1;s<(1<<n);s++)
        ans=max(ans,dp[1][s]);

    printf("%lld\n",ans);
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T=read();

    while(T--)
        solve();

    return 0;
}
