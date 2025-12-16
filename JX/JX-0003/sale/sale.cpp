#include<bits/stdc++.h>
#define DEBUG
#ifdef DEBUG
#define perr(...) fprintf(stderr,__VA_ARGS__)
#else
#define perr(...) void(0)
#endif
using namespace std;
typedef long long ll;
typedef __int128 i128;
const int mn=5005,mod=998244353;
int n,m,a[mn],ans;
int fpow(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1)res=1LL*res*x%mod;
        x=1LL*x*x%mod;
        y>>=1;
    }
    return res;
}
int p2[mn<<1];
int jc[mn<<1],inv[mn<<1];
void init()
{
    int cap=1e4;
    jc[0]=1;
    for(int i=1;i<=cap;i++)jc[i]=1LL*jc[i-1]*i%mod;
    inv[cap]=fpow(jc[cap],mod-2);
    for(int i=cap;i>=1;i--)inv[i-1]=1LL*inv[i]*i%mod;
    p2[0]=1;
    for(int i=1;i<=cap;i++)
    {
        p2[i]=p2[i-1]*2%mod;
    }
}
int C(int x,int y)
{
    if(x<y || y<0)return 0;
    return 1LL*jc[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve()
{
    ans=0;
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    sort(a+1,a+n+1,greater<int>());
    int px=1;
    a[n+1]=0;
    for(int i=2;i<=n;i++)
    {
        while(px<i && a[px]>=a[i]*2)++px;
        if(i==px)continue;
        int bk=i+1;
        for(int j=px;j<i;j++)
        {
            while(bk<=n && a[bk]+a[i]>=a[j])++bk;
            if(a[bk]+a[i]>=a[j] || m-j-1<0)break;
            ans=(ans+1LL*C(i-2,m-j-1)*p2[n-bk+1])%mod;
        }
    }
    printf("%d\n",(p2[n]-ans+mod)%mod);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--)
    {
        solve();
    }
}