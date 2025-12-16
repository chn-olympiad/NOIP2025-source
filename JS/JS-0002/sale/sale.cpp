#include <bits/stdc++.h>
#define rep(i,n) for(int i=0,del##i##verme=int(n);i<del##i##verme;++i)
#define rep1(i,n) for(int i=1,parano##i##a=int(n);i<=parano##i##a;++i)
#define per(i,n) for(int i=int(n)-1;i>=0;--i)
#define per1(i,n) for(int i=int(n);i>=1;--i)
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define y0 LingLuo
#define y1 VividCycle
typedef long long ll;
typedef unsigned long long ull;
typedef long double ldb;
const ll mod1=998244353;
using namespace std;
int c,t;
ll qkpw(ll a,ll b)
{
    ll r=1;
    while(b)
    {
        if(b&1) r=r*a%mod1;
        a=a*a%mod1;
        b>>=1;
    }
    return r;
}
ll pw2[100005];
int n,m;
int a[100005];
ll fac[100005],ivf[100005];
ll f[5005][5005];
void init()
{
    fac[0]=1;rep1(i,100000)fac[i]=fac[i-1]*i%mod1;
    ivf[100000]=qkpw(fac[100000],mod1-2);
    per(i,100000)ivf[i]=ivf[i+1]*(i+1)%mod1;
    pw2[0]=1;rep1(i,100000)pw2[i]=pw2[i-1]*2%mod1;
}
ll C(int x,int y)
{
    if(y<0||y>x) return 0;
    return fac[x]*ivf[y]%mod1*ivf[x-y]%mod1;
}
ll calc(int L,int R,int K)
{
    ll ret=0;
    for(int i=max(1,max(m-L-K-K-R,L+K+2-m));i<=L;++i)
    {
        int lt=m-2*i-(L-i)-K,rt=m-2-(L-i)-K;
        {
            ll cc=0;
            if(rt>n)
            {
                if((rt^n)&1) rt=n+1;else rt=n;
            }
            cc+=f[K+R][rt];
            if(lt>=2)
            cc-=f[K+R][lt-2];
       /*     for(int i=lt;i<=rt;i+=2) cc+=C(K+R,i);
            cc%=mod1; */
            ret=(ret+cc*C(L,i))%mod1;
        }
    }
    if(ret<0) ret+=mod1;
    return ret;
}
ll res;
void Q()
{
    cin>>n>>m;
    rep1(i,n) cin>>a[i];
    sort(a+1,a+n+1);
    a[0]=0;res=0;
    int p2=1;
    rep(i,n+1)
    {
        rep(j,n+2)
        {
            f[i][j]=C(i,j);
            if(j>=2)
            {
                f[i][j]+=f[i][j-2];
                if(f[i][j]>=mod1) f[i][j]-=mod1;
            }
        }
    }
    rep1(i,n)
    {
        int p1=i;
        while(p2<=n&&a[p2]<2*a[i]) ++p2;
        int k=n+1-p2,s=n-i-k;
        rep(j,i)
        {
            ll ways=pw2[max(0,j-1)];
            while(p1<=n&&a[p1]<=a[i]+a[j]) ++p1;
            int l=p2-p1,r=s-l;
        //    cout<<i<<" "<<j<<" L="<<l<<" R="<<r<<" K="<<k<<" ";
            ll cur=calc(l,r,k)*ways%mod1;
        //    cout<<cur<<'\n';
            res+=cur;
        }
    }\
    ll ans=(pw2[n]-res)%mod1;
    if(ans<0) ans+=mod1;
    cout<<ans<<'\n';
}
int main()
{
    #ifndef DEBUG
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    #endif
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;init();
    while(t--) Q();
    return 0;
}
/*
bi shinian gengzao zhiqian
wo bian gesongzhe mingtian
*/