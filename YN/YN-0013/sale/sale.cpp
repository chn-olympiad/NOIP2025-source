#include<iostream>
#include<cstring>
#include<algorithm>

using namespace std;

typedef long long LL;

const int N=5e3+10;
const int M=50;
const int MM=110;
const LL mod=998244353;

int T,n,m,id;
LL a[N],pr[N],b[N];
LL f[M][MM];
LL ans;

LL qpow(LL x,LL y)
{
    LL res=1;
    while(y)
    {
        if(y&1)ans=(ans*x)%mod;
        x=(x*x)%mod;
    }
    return ans;
}

bool cmp(int x,int y)
{
    return a[x]*pr[y]>a[y]*pr[x]||(a[x]*pr[y]==a[y]*pr[x]&&a[x]>a[y]);
}

void dfs(int x)
{
    if(x==n+1)
    {
        // for(int i=1;i<=n;i++)cout<<pr[i]<<' ';
        // cout<<endl;
        for(int i=1;i<=n;i++)b[i]=i;
        sort(b+1,b+1+n,cmp);
        LL res1=0,tm=m;
        for(int i=1;i<=n;i++)if(tm>=pr[b[i]])tm-=pr[b[i]],res1+=a[b[i]];
        for(int i=0;i<=n;i++)for(int j=0;j<=m;j++)f[i][j]=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=m;j++)
            {
                f[i][j]=f[i-1][j];
                if(j>=pr[i])f[i][j]=max(f[i][j],f[i-1][j-pr[i]]+a[i]);
            }
        }
        // cout<<res1<<' '<<f[n][m]<<'-'<<endl;
        if(res1==f[n][m])ans++;
        return;
    }
    pr[x]=1;
    dfs(x+1);
    pr[x]=2;
    dfs(x+1);
    return;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>id>>T;
    if(id==18)
    {
        while(T--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];
            cout<<qpow(2,n)<<'\n';
        }
    }
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}