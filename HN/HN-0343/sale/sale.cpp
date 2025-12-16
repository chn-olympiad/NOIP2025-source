#include<bits/stdc++.h>
using int_64=long long;

constexpr int N=5e3,MOD=998244353;

int a[N+5],w[N+5];
int n,m;int_64 ans=0;

void dfs(int p)
{
    if(p>n)
    {
        std::vector<int>id(n);
        std::iota(id.begin(),id.end(),1);
        std::sort(id.begin(),id.end(),[](const int &x,const int &y)
        {if(a[x]*1.0/w[x]!=a[y]*1.0/w[y])return a[x]*1.0/w[x]>a[y]*1.0/w[y];
         if(a[x]!=a[y])return a[x]>a[y];return x<y;});

        int remain=m;int_64 sum1=0,sum2=0;
        for(int i=0;i<n;++i)
            if(remain>=w[id[i]])sum1+=a[id[i]],remain-=w[id[i]];
        
        std::vector<int_64>dp(m+1,0);
        for(int i=1;i<=n;++i)for(int j=m;j>=w[i];--j)
            dp[j]=std::max(dp[j],dp[j-w[i]]+a[i]);

        for(int i=1;i<=m;++i)sum2=std::max(sum2,dp[i]);
        ans+=(sum1==sum2);
        return;
    }
    w[p]=1,dfs(p+1);
    w[p]=2,dfs(p+1);
}

void sol_1to5()
{
    std::cin>>n>>m;
    for(int i=1;i<=n;++i)std::cin>>a[i];

    ans=0;
    dfs(1);
    std::cout<<ans<<'\n';
}

int fast_pow(int x,int y)
{
    int ans=1;
    for(;y;y>>=1,x=1ll*x%MOD)if(y&1)ans=1ll*ans*x%MOD;
    return ans;
}

void sol_A()
{
    std::cin>>n>>m;
    for(int i=1;i<=n;++i)std::cin>>a[i];
    std::cout<<fast_pow(2,n)<<'\n';
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0),std::cout.tie(0);

    int c,t;
    std::cin>>c>>t;
    // if(c==0)while(t--)sol_1to5();
    if(c>0&&c<=5)while(t--)sol_1to5();
    if(c==18)while(t--)sol_A();
}