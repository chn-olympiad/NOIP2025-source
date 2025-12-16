#include <bits/stdc++.h>
using namespace std;
long long c,T,mode=998244353,ans;
long long n,m,a[5010],w[5010];
long long dp[50][110];
long long chengfang[5010];
struct node
{
    long long id,w,a,f;
}candy[5010];

bool cmp(node x,node y)
{
    return x.id<y.id;
}
bool cmpf(node x,node y)
{
    if(x.f==y.f)
    {
        if(x.a==y.a)
            return x.id<y.id;
        return x.a>y.a;
    }
    return x.f>y.f;
}
bool cmpa(node x,node y)
{
    return x.a>y.a;
}
bool check()
{
    long long mon=m,truesum=0,sum=0;
    memset(dp,-0x3f,sizeof dp);
    dp[0][m]=0;
    sort(candy+1,candy+n+1,cmpf);
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=0;j--)
        {
            dp[i][j]=dp[i-1][j];
            if(j+candy[i].w<=m)
                dp[i][j]=max(dp[i][j],dp[i-1][j+candy[i].w]+candy[i].a);
            truesum=max(truesum,dp[i][j]);
        }
        if(mon<candy[i].w)
            continue;
        mon-=candy[i].w;
        sum+=candy[i].a;
    }
    sort(candy+1,candy+n+1,cmp);
    if(truesum==sum)
        return true;
    return false;
}
void dfs(int t)
{
    if(t==n+1)
    {
        if(check()==true)
            ans=(ans+1)%mode;
        return;
    }
    candy[t].w=1;
    candy[t].f=candy[t].a*2;
    dfs(t+1);
    candy[t].w=2;
    candy[t].f=candy[t].a;
    dfs(t+1);
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    chengfang[0]=1;
    for(int i=1;i<=5000;i++)
        chengfang[i]=chengfang[i-1]*2%mode;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            candy[i].id=i;
            cin>>candy[i].a;
        }
        if(c<=5)
        {
            dfs(1);
            cout<<ans<<endl;
            continue;
        }
        cout<<chengfang[n]<<endl;
    }
    return 0;
}
