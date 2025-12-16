#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<set>
#include<random>
#include<ctime>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll,ll> pll;
const ll inf=2e18;
const ll mod=998244353;
inline ll read()
{
    ll x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
ll power(ll a,ll b)
{
    ll r=1,w=a;
    while(b)
    {
        if(b&1)r=r*w%mod;
        w=w*w%mod,b>>=1;
    }
    return r;
}
ll fac[10005],pow2[10005],invf[10005];
void init(ll n)
{
    fac[0]=pow2[0]=1;
    for(int i=1;i<=n;i++)pow2[i]=pow2[i-1]*2%mod;
    for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
    invf[n]=power(fac[n],mod-2);
    for(int i=n-1;i>=0;i--)invf[i]=invf[i+1]*(i+1)%mod;
}
ll n,m;
pll a[10005];
ll c1[10005],c2[10005];
bool cmp(pll x,pll y){return x.first==y.first?x.second>y.second:x.first>y.first;}
ll binom(ll x,ll y)
{
    if(x<0||y<0||x<y)return 0;
    return fac[x]*invf[x-y]%mod*invf[y]%mod;
}
void solve()
{
    n=read(),m=read();
    for(int i=1;i<=n;i++)a[i].first=read()*2,a[i].second=1;
    for(int i=1;i<=n;i++)a[i+n]={a[i].first/2,2};
    n=n+n;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        c1[i]=c1[i-1],c2[i]=c2[i-1];
        if(a[i].second==1)c1[i]++;
        else c2[i]++;
    }
    a[n+1]={0,1};
    ll res=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i].second!=1)continue;
        ll k=i;
        for(int j=i+1;j<=n;j++)
        {
            while(k<=n+1&&a[i].first+a[k].first>=a[j].first*2)k++;
            if(k>n+1)break;
            if(a[j].second!=2)continue;
            ll r1=c1[n]-c1[k-1];
            ll x=c2[j],y=c1[i-1];
            res=(res+binom(y-1,m-2-(x-1))*pow2[r1])%mod;
        }
    }
    res=pow2[n/2]-res,res=(res%mod+mod)%mod;
    cout<<res<<'\n';
    for(int i=1;i<=n;i++)a[i]={0,0},c1[i]=c2[i]=0;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // clock_t start=clock();
    init(10000);
    ll c=read(),t=read();
    while(t--)solve();
    // clock_t end=clock();
    // cerr<<(end-start)*1.00/CLOCKS_PER_SEC<<'\n';
    return 0;
}