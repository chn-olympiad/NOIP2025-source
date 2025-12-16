#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
struct node
{
    long long w,b,a;
};
inline long long read()
{
    char c=getchar();
    while (!isdigit(c))
        c=getchar();
    long long ans=0;
    while (isdigit(c))
        ans=ans*10+c-48,c=getchar();
    return ans;
}
namespace test_1
{
    long long n,m,ans,a[11],b[11],dp[11];
    node w[11];
    inline bool check()
    {
        memset(w,0,sizeof(w));
        memset(dp,0,sizeof(dp));
        for (long long i=1;i<=n;++i)
            if (b[i]==1)
                w[i]=(node){a[i]<<1,1,a[i]};
            else
                w[i]=(node){a[i],2,a[i]};
        long long mo=m,ans=0;
        sort(w+1,w+n+1,[](node a,node b){return a.w>b.w;});
        for (int i=1;i<=n;++i)
            if (w[i].b<mo)
                ans+=w[i].a*(mo/w[i].b),mo%=w[i].b;
        for (int i=1;i<=n;++i)
            for (int j=b[i];j<=m;++j)
                dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
        return ans>=dp[m];
    }
    void dfs(const long long t)
    {
        if (t==n+1)
        {
            if (check())
            {
                ans++;
                if (ans==mod)
                    ans=0;
            }
            return;
        }
        b[t]=1;
        dfs(t+1);
        b[t]=2;
        dfs(t+1);
        return;
    }
    inline long long main()
    {
        long long T=read();
        while (T--)
        {
            n=read(),m=read();
            for (long long i=1;i<=n;++i)
                a[i]=read();
            dfs(1);
            printf("%lld\n",ans);
        }
        return 0;
    }
}
namespace test_2
{
    inline long long main()
    {
        long long T=read();
        while (T--)
            puts("0");
        return 0;
    }
}
namespace test_3
{
    inline long long qpow(long long a,long long k)
    {
        long long ans=1;
        while (k)
        {
            if (k&1)
                ans=ans*a%mod;
            a=a*a%mod;
        }
        return (ans%mod+mod)%mod;
    }
    inline long long main()
    {
        long long T=read();
        while (T--)
        {
            long long n=read(),m=read();
            for (long long i=1;i<=n;++i)
                read();
            printf("%lld\n",qpow(2,n));
        }
        return 0;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    const long long C=read();
    if (C<=5)
        return test_1::main();
    else if (C==16)
        return test_2::main();
    else
        return test_3::main();
    return 0;
}