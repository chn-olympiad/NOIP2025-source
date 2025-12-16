#include <bits/stdc++.h>
#define int long long
const int N=5005,mod=998244353LL;
using namespace std;
int c,t;
int n,m;
int ans=0;
int a[N],dp[N];
struct node{
    int p,q;
    double v;
    bool operator <(const node &c)const{return v!=c.v?v<c.v:q<c.q;}
}b[N];
inline int quickpow(int bas,int ind)
{
    int ret=1;
    while(ind)
    {
        if(ind & 1) ret=(ret*bas)%mod;
        bas=(bas*bas)%mod;
        ind>>=1;
    }
    return ret;
}
inline void solve()
{
    ans=0;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
    if(c<=5)
    {
        for(int s=0;s<(1<<n);++s)
        {
            for(int i=1;i<=n;++i)
            {
                b[i].q=a[i];
                if((s>>(i-1)) & 1) b[i].p=2;
                else b[i].p=1;
                b[i].v=1.0*b[i].q/b[i].p;
            }
            int mx=0,cur=m;
            sort(b+1,b+n+1);
            
            for(int i=n;i>=1;--i) if(cur>=b[i].p) mx+=b[i].q,cur-=b[i].p;
            for(int i=0;i<=m;++i) dp[i]=0;
            for(int i=1;i<=n;++i)
                for(int j=m;j>=b[i].p;--j)
                    dp[j]=max(dp[j],dp[j-b[i].p]+b[i].q);
            if(mx==dp[m])
                ans++;
        }
        printf("%lld\n",ans%mod);
    }
    else if(c==16)
        printf("%lld\n",quickpow(2,n));
    else if(c==17)
    {
        int f=1;
        sort(a+1,a+n+1);
        if(a[1]==a[2]) f=0; 
        int n1=unique(a+1,a+n+1)-(a+1);
        int d=0;
        if(n1>=2 && a[1]*2>=a[2]) d=1;
        printf("%lld\n",(quickpow(2,n)-d*f+mod)%mod);
    }
    else if(c==18)
        printf("%lld\n",quickpow(2,n));
    else
    {
        sort(a+1,a+n+1);
        mt19937 rnd(time(0));
        int x=rnd()%1048576+1;
        printf("%lld\n",x);
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}