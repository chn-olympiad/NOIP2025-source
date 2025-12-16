#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e7+10;
int x[maxn],y,cost[maxn];
int dp[maxn],a[maxn];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    scanf("%lld%lld",&n,&m);

    if(m>10000000)
    {
        for(int i=1; i<=n; ++i)
    {
        scanf("%lld%lld",&x[i],&y);
        a[i]=x[i]+y;
    }
    sort(a+1,a+1+n);
    sort(x+1,x+1+n);
    int sum=0,ans=0,ans1=0,mm=m,m3=m;
    ans1=2*(mm/a[1]);
    mm%=a[1];
    for(int i=1; i<=n; ++i)
    {
        if(mm>=x[i])
        {
            ++ans1;
            mm-=x[i];
        }
        else break;
    }
    int tmp=0;;
    for(int i=1; i<=n; i+=2)
    {
        if(x[i]+x[i+1]<=a[1])
        {
            ans+=2;
            sum+=x[i]+x[i+1];
            if(sum>m)
            {
                sum=sum-x[i]-x[i+1];
                ans-=2;
                break;
            }
        }
        else 
        {
            tmp=i;
            break;
        }
    }
    m-=sum;
    ans=ans+2*(m/a[1]);
    m=m%a[1];
    //printf("%lld %lld kk\n",m,x[tmp]);
    int bj=tmp-1;
    for(int i=tmp; i<=n; ++i)
    {
        if(m>=x[i])
        {
            ++ans;
            m-=x[i];
            bj=i;
        }
        else break;
    }
    printf("%lld\n",max(ans,ans1));
    return 0;
    }


    int fa=1,fb=1;
    for(int i=1; i<=n; ++i)
    {
        scanf("%lld%lld",&x[i],&y);
        if(x[i]!=y) fa=0;
        cost[++cost[0]]=x[i];
        cost[++cost[0]]=x[i]+y;
        a[i]=x[i]+y;
    }
    if(fa)
    {
        
        sort(x+1,x+1+n);
        int ret=m/x[1];
        printf("%lld\n",ret);
        return 0;
    }

    
    for(int i=1; i<=cost[0]; ++i)
    {
        if(i&1)
        {
            for(int j=m; j>=cost[i]; --j)
            {
                dp[j]=max(dp[j],dp[j-cost[i]]+1);
            }
        }
        else
        {
            for(int j=cost[i]; j<=m; ++j)
            {
                dp[j]=max(dp[j],dp[j-cost[i]]+2);
            }
        }
    }
    printf("%lld\n",dp[m]);

    return 0;
}
