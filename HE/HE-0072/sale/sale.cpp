#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long ans=0;
long long a[5010];
struct jade
{
    long long id,cost;
    double xjb;
}b[5010];
long long dj[5010];
long long dp[110];
bool cmp(jade x,jade y)
{
    if(x.xjb==y.xjb)
    {
        if(a[x.id]==a[y.id])
        {
            return x.id<y.id;
        }
        return a[x.id]>a[y.id];
    }
    return x.xjb>y.xjb;
}
void check()
{
    memset(dp,0,sizeof(dp));
    for(long long i=1;i<=n;i++)
    {
        b[i].id=i;
        b[i].cost=dj[i];
        b[i].xjb=a[i]*1.0/dj[i];
    }
    sort(b+1,b+1+n,cmp);
    long long pay=0;
    long long ans1=0;
    for(long long i=1;i<=n;i++)
    {
        if(m-pay>=b[i].cost)
        {
            ans1+=a[b[i].id];
            pay+=b[i].cost;
        }
    }
    //cout<<ans1<<'\n';
    long long ans2=0;
    for(long long i=1;i<=n;i++)
    {
        for(long long j=m;j>=dj[i];j--)
        {
            dp[j]=max(dp[j],dp[j-dj[i]]+a[i]);
        }
    }
    ans2=dp[m];
    //cout<<ans2<<'\n';
    if(ans1==ans2)
    {
        ans++;
    }
}
void dfs(long long x)
{
    if(x==n+1)
    {
        check();
        return ;
    }
    dj[x]=1;
    dfs(x+1);
    dj[x]=2;
    dfs(x+1);
}
int main()
{
    ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long c,T;
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}

