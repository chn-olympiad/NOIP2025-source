#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
    int a,g,id;
};
int mod=998244353;
node a[10005],b[10005];
int dp[55];
int sqqrt(int x,int y)
{
    int res=1;
    while(y>0)
    {
        if(y&1)
            res=(res*x)%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return res;
}
void clean(int res,int n)
{
    for(int i=1;i<=n;i++)
    {
        a[i].g=(res&1)+1;
        res>>=1;
    }
}
bool cmp(node x,node y)
{
    if(x.a*y.g!=y.a*x.g)
        return x.a*y.g>y.a*x.g;
    if(x.a!=y.a)
        return x.a>y.a;
    return x.id<y.id;
}
int dfs(int n,int m)
{
    int ans=0;
    for(int res=0;res<(1<<n);res++)
    {
        clean(res,n);
        for(int i=1;i<=n;i++)
            b[i]=a[i];
        sort(a+1,a+n+1,cmp);
        int sum=0,m2=m,sum2=0;
        for(int i=1;i<=n;i++)
        {
            if(a[i].g>m2)
                continue;
            m2-=a[i].g;
            sum+=a[i].a;
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++)
        {
            for(int j=m;j>=a[i].g;j--)
            {
                dp[j]=max(dp[j],dp[j-a[i].g]+a[i].a);
                sum2=max(dp[j],sum2);
            }
        }
        for(int i=1;i<=n;i++)
            a[i]=b[i];
        if(sum==sum2)
        {
             ans++;
             //cout<<res<<endl;
        }
    }
    return ans;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t>>t;
    while(t--)
    {
        int n,m,flag=0,ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].a;
            a[i].id=i;
            if(a[i].a!=a[i-1].a && i>=1)
                flag=1;
        }
        if(flag==0)
        {
            cout<<sqqrt(2ll,n)<<"\n";
        }
        else
        {
            cout<<dfs(n,m)<<"\n";
        }
    }
}
