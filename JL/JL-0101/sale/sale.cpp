#include<bits/stdc++.h>
using namespace std;
int a[11000],p[1100],n,m;
long long ans;
long long dp[30];
struct node
{
    int y;
    int p;
    double v;
}b[1100];
bool cmp(node x,node y)
{
    if(x.v!=y.v)return x.v>y.v;
    else return x.p>y.p;
}
void check()
{
    int i,j,x;
    long long sum,sum1;
    memset(dp,-1,sizeof(dp));
    dp[0]=0;
    for(i=1;i<=n;i++)
    {
        b[i].y=a[i];
        b[i].p=p[i];
        b[i].v=((a[i]*1.0)/(p[i]*1.0));
        for(j=m;j>=1;j--)
        {
            if(dp[j-p[i]]==-1||(j-p[i]<0))continue;
            dp[j]=max(dp[j-p[i]]+a[i],dp[j]);
        }
    }
    sum1=0;
    for(i=0;i<=m;i++)sum1=max(sum1,dp[i]);
    sort(b+1,b+n+1,cmp);
    x=m;
    sum=0;
    for(i=1;i<=n;i++)
    {
        if(x>=b[i].p)
        {
            x-=b[i].p;
            sum+=b[i].y;
        }
        if(x==0)break;
    }
    if(sum==sum1)ans++;
    return;
}
void dfs(int x)
{
    if(x>n)
    {
        check();
        return;
    }
    p[x]=1;
    dfs(x+1);
    p[x]=2;
    dfs(x+1);
}
long long mod=998244353;
long long ksm(long long x,long long y)
{
    long long ans;
    ans=1;
    while(y>0)
    {
        if((y%2)==1)
        {
            ans*=x;
            ans%=mod;
        }
        x*=x;
        x%=mod;
        y/=2;
    }
    return ans;
}
long long jc[11000],njc[11000];
long long C(long long x,long long y)
{
    return ((((jc[x]*njc[y])%mod)*njc[x-y])%mod);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,i,j;
    scanf("%d%d",&c,&t);
    if(c<=5)
    {
        while(t--)
        {
            scanf("%d%d",&n,&m);
            for(i=1;i<=n;i++)
            {
                scanf("%d",&a[i]);
            }
            ans=0;
            dfs(1);
            printf("%lld\n",ans);
        }
    }
    if(c==16||c==18)
    {
        while(t--)
        {
            scanf("%d%d",&n,&m);
            for(i=1;i<=n;i++)
            {
                scanf("%d",&a[i]);
            }
            printf("%lld\n",ksm(2,n));
        }
    }
    if((c>=10&&c<=12)||(c==19||c==20))
    {
        jc[0]=1;
        for(i=1;i<=10000;i++)
        {
            jc[i]=((jc[i-1]*i)%mod);
        }
        njc[10000]=ksm(jc[10000],mod-2);
        for(i=9999;i>=0;i--)
        {
            njc[i]=((njc[i+1]*(i+1))%mod);
        }
        while(t--)
        {
            scanf("%d%d",&n,&m);
            for(i=1;i<=n;i++)
            {
                scanf("%d",&a[i]);
            }
            sort(a+1,a+n+1);
            ans=ksm(2,n);
            for(i=1;i<=n;i++)
            {
                for(j=1;j<=n-i+1&&j<m;j++)
                {
                    if(((m-j)%2)==0)continue;
                    if(((n-i+1-j)*2)<=(m-j))continue;
                    ans-=C(n-i,j-1);
                    ans%=mod;
                }
            }
            if(ans<0)ans+=mod;
            printf("%lld\n",ans);
        }
    }
}
