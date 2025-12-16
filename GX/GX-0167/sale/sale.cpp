#include <bits/stdc++.h>
using namespace std;
struct node
{
    long long id;
    double w;
}xjb[5005];
long long c,t,n,a[5005],m,w[5005],dp[10005],ans;
bool cmp(node x,node y)
{
    if(x.w==y.w)
    {
        if(a[x.id]!=a[y.id]) return a[x.id]>a[y.id];
        return x.id<y.id;
    }
    return x.w>y.w;
}
bool check()
{
        for(long long i=1;i<=n;i++)
        {
            xjb[i].id=i;
            xjb[i].w=a[i]*1.0/w[i];
        }
        sort(xjb+1,xjb+1+n,cmp);
        long long p=m,sum=0;
        for(long long i=1;i<=n;i++)
        {
            if(p>=w[xjb[i].id])
            {
                p-=w[xjb[i].id];
                sum+=a[xjb[i].id];
            }
        }
        memset(dp,0,sizeof(dp));
        for(long long i=1;i<=n;i++)
        {
            for(long long j=m;j>=w[i];j--)
            {
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }
    return (dp[m]==sum);
}
void dfs(long long now)
{
    if(now>n)
    {
        if(check()) ans++;
        ans%=998244353;
        return ;
    }
    w[now]=1;
    dfs(now+1);
    w[now]=2;
    dfs(now+1);
}
int main()
{
    //freopen("sale.in","r",stdin);
    //freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        ans=1;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i];
            w[i]=2;
            ans*=2;
            ans%=998244353;
        }
        if(m==2*n-1)
        {
            if(check()) cout<<ans<<endl;
            else cout<<(ans-1+998244353)%998244353<<endl;
            continue;
        }
        if(m==2*n-2)
        {
            for(long long i=1;i<=n;i++)
            {
                w[i]=1;
                if(!check()) ans=(ans-1+998244353)%998244353;
                w[i]=2;
            }
            if(!check()) ans=(ans-1+998244353)%998244353;
            cout<<ans<<endl;
            continue;
        }
        ans=0;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
