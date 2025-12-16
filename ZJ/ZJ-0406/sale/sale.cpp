#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=3e5+10;
constexpr int mod=998244353;
constexpr int INF=LLONG_MAX/2;


int qpow(int x,int y)
{
    int base=x,ans=1;
    while(y)
    {
        if(y&1)
        {
            ans=ans*base%mod;
        }
        base=base*base%mod;
        y>>=1;
    }
    return ans;
}

int c,T;
int n,m;
int a[maxn];



signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&a[i]);
        }
        int all=qpow(2,n);
        sort(a+1,a+1+n);
        if(m==2*n-1)
        {
            printf("%lld\n",all);
            continue;
        }
        else if(m==2*n-2)
        {
            int use=0;
            int awa=0;
            for(int i=1;i<n;++i)
            {
                if(a[i]>a[n]/2)
                {
                    use+=i-1-awa;
                    ++awa;
                }
            }
            int ans=(all-use+mod)%mod;
            printf("%lld\n",ans);
        }
//        else if(m==2)
//        {
//            int ans=qpow(2,n-1);
//            for(int i=n-1;i>=1;--i)
//            {
//                int lstxiao=0;
//                for(int j=1;j<i;++j)
//                {
//                    if(a[n]-a[i]>=a[j])
//                    {
//                        lstxiao=j;
//                    }
//                }
//                printf("%lld\n",ans);
//                ans+=(qpow(2,i-1)-qpow(2,i-1-lstxiao)+mod)%mod;
//                ans%=mod;
//            }
//            printf("%lld\n",ans);
//        }
    }
    return 0;
}
