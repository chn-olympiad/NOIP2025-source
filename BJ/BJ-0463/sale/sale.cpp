#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long mod=998244353;
int n,m;
int a[5005];
long long mc[5005],cnt;
long long dp[15][30];
long long fac[5005],infac[5005];
struct St{
    long long x,y;
    bool operator<(const St &B)const{
        if(x*B.y==B.x*y)return x>B.x;
        return x*B.y>B.x*y;
    }
}c[15],c1[15];
inline long long pow(long long a,long long n)
{
    long long ans=1;
    while(n)
    {
        if(n&1)ans=ans*a%mod;
        a=a*a%mod;
        n>>=1;
    }
    return ans;
}
inline void dfs(int now)
{
    if(now==n+1)
    {
        for(int i=1;i<=n;i++)
        {
            c[i].x=c1[i].x;
            c[i].y=c1[i].y;
        }
        sort(c+1,c+n+1);
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                dp[i][j]=dp[i-1][j];
                if(j>=c[i].y)
                {
                    dp[i][j]=max(dp[i][j],dp[i-1][j-c[i].y]+c[i].x);
                }
            }
        }
        int mn=m;
        long long ans=0;
        for(int i=1;i<=n;i++)
        {
            if(mn>=c[i].y)
            {
                mn-=c[i].y;
                ans+=c[i].x;
            }
            if(!mn)break;
        }
        if(ans==dp[n][m])
        {
            cnt++;
        }
        return;
    }
    c1[now].y=1;
    dfs(now+1);
    c1[now].y=2;
    dfs(now+1);
}
inline long long C(long long n,long long m)
{
    return fac[n]*infac[m]%mod*infac[n-m]%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&cc,&t);
    mc[0]=1;
    fac[0]=1;
    for(int i=1;i<=5000;i++)
    {
        mc[i]=mc[i-1]*2%mod;
        fac[i]=fac[i-1]*i%mod;
    }
    infac[5000]=pow(fac[5000],mod-2);
    for(int i=4999;i>=0;i--)
    {
        infac[i]=infac[i+1]*(i+1)%mod;
    }
    for(int i=1;i<=t;i++)
    {
        scanf("%d%d",&n,&m);
        for(int j=1;j<=n;j++)scanf("%d",&a[j]);
        if(cc<=5)
        {
            cnt=0;
            for(int j=1;j<=n;j++)
            {
                c1[j].x=a[j];
            }
            dfs(1);
            printf("%lld\n",cnt);
            continue;
        }else if(cc>=10&&cc<=12||cc==19&&cc==20)
        {
            sort(a+1,a+n+1);
            if(m==1)
            {
                printf("%lld\n",mc[n]);
                continue;
            }#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long mod=998244353;
int n,m;
int a[5005];
long long mc[5005],cnt;
long long dp[15][30];
long long fac[5005],infac[5005];
struct St{
    long long x,y;
    bool operator<(const St &B)const{
        if(x*B.y==B.x*y)return x>B.x;
        return x*B.y>B.x*y;
    }
}c[15],c1[15];
inline long long pow(long long a,long long n)
{
    long long ans=1;
    while(n)
    {
        if(n&1)ans=ans*a%mod;
        a=a*a%mod;
        n>>=1;
    }
    return ans;
}
inline void dfs(int now)
{
    if(now==n+1)
    {
        for(int i=1;i<=n;i++)
        {
            c[i].x=c1[i].x;
            c[i].y=c1[i].y;
        }
        sort(c+1,c+n+1);
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                dp[i][j]=dp[i-1][j];
                if(j>=c[i].y)
                {
                    dp[i][j]=max(dp[i][j],dp[i-1][j-c[i].y]+c[i].x);
                }
            }
        }
        int mn=m;
        long long ans=0;
        for(int i=1;i<=n;i++)
        {
            if(mn>=c[i].y)
            {
                mn-=c[i].y;
                ans+=c[i].x;
            }
            if(!mn)break;
        }
        if(ans==dp[n][m])
        {
            cnt++;
        }
        return;
    }
    c1[now].y=1;
    dfs(now+1);
    c1[now].y=2;
    dfs(now+1);
}
inline long long C(long long n,long long m)
{
    return fac[n]*infac[m]%mod*infac[n-m]%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&cc,&t);
    mc[0]=1;
    fac[0]=1;
    for(int i=1;i<=5000;i++)
    {
        mc[i]=mc[i-1]*2%mod;
        fac[i]=fac[i-1]*i%mod;
    }
    infac[5000]=pow(fac[5000],mod-2);
    for(int i=4999;i>=0;i--)
    {
        infac[i]=infac[i+1]*(i+1)%mod;
    }
    for(int i=1;i<=t;i++)
    {
        scanf("%d%d",&n,&m);
        for(int j=1;j<=n;j++)scanf("%d",&a[j]);
        if(cc<=5)
        {
            cnt=0;
            for(int j=1;j<=n;j++)
            {
                c1[j].x=a[j];
            }
            dfs(1);
            printf("%lld\n",cnt);
            continue;
        }else if(cc>=10&&cc<=12||cc==19&&cc==20)
        {
            sort(a+1,a+n+1);
            if(m==1)
            {
                printf("%lld\n",mc[n]);
                continue;
            }
            long long ans=0;
            for(int i=1;i<=n;i++)
            {
                for(int j=m-2;j<=n;j++)
                {
                    ans=(ans+C(n-1,j))%mod;
                    if(j-(n-i)>0)
                    ans=((ans-C(i-1,j-(n-i)))%mod+mod)%mod;
                }
            }
            printf("%lld\n",((mc[n]-ans)%mod+mod)%mod);
            continue;
        }
        printf("%lld\n",mc[n]);
    }
}

            long long ans=0;
            for(int i=1;i<=n;i++)
            {
                for(int j=m-2;j<=n;j++)
                {
                    ans=(ans+C(n-1,j))%mod;
                    if(j-(n-i)>0)
                    ans=((ans-C(i-1,j-(n-i)))%mod+mod)%mod;
                }
            }
            printf("%lld\n",((mc[n]-ans)%mod+mod)%mod);
            continue;
        }
        printf("%lld\n",mc[n]);
    }
}
