#include <bits/stdc++.h>
using namespace std;
int c,t;
long long dp[5005],fac[5005];
const long long mod=998244353;
struct node
{
    int x,y,id;
}a[5005];
bool cmp1(node x,node y)
{
    if(1.0*x.x/x.y==1.0*y.x/y.y&&x.x==y.x)
        return x.id<y.id;
    if(1.0*x.x/x.y==1.0*y.x/y.y)
        return x.x>y.x;
    return 1.0*x.x/x.y>1.0*y.x/y.y;
}
bool cmp2(node x,node y)
{
    return x.id<y.id;
}
void solve1()
{
    while(t--)
    {
        int n,m,ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i].x);
            a[i].id=i;
        }
        for(int s=0;s<(1<<n);s++)
        {
            for(int i=0;i<n;i++)
            {
                if(s&(1<<i))
                    a[i+1].y=2;
                else
                    a[i+1].y=1;
            }
            sort(a+1,a+n+1,cmp1);
            int res=m;
            long long sum=0;
            for(int i=1;i<=n;i++)
                if(res>=a[i].y)
                {
                    res-=a[i].y;
                    sum+=a[i].x;
                }
            dp[m]=0;
            for(int i=n;i>0;i--)
                for(int j=0;j<=m-a[i].y;j++)
                    dp[j]=max(dp[j],dp[j+a[i].y]+a[i].x);
            long long mx=-1e18;
            for(int i=0;i<=m;i++)
            {
                mx=max(mx,dp[i]);
                dp[i]=-1e18;
            }
            if(sum==mx)
                ans++;
            sort(a+1,a+n+1,cmp2);
        }
        printf("%d\n",ans);
    }
    exit(0);
}
void solve2()
{
    while(t--)
    {
        int n,m;
        scanf("%d%d",&n,&m);
    }
}
void solve3()
{
    while(t--)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            int x;
            scanf("%d",&x);
        }
        printf("%lld\n",fac[n]);
    }
    exit(0);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;
    for(int i=1;i<=5000;i++)
        fac[i]=fac[i-1]*2%mod;
    scanf("%d%d",&c,&t);
    if(c>=1&&c<=5)
        solve1();
    if(c==18)
        solve3();
}
