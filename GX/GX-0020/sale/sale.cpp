#include<bits/stdc++.h>
#define ll long long
const int N=5e3+5;
const ll mod=998244353;
const ll inf=1e9;
using namespace std;
int n,m,C,T;
ll a[N];
bool cmp(int a,int b){return a>b;}
inline ll add(ll x,ll y){return (mod+x+y)%mod;}
inline ll mul(ll x,ll y){return (x*y)%mod;}
ll qpow(ll x,ll k)
{
    if(k<0)return 1;
    ll res=1;
    while(k)
    {
        if(k&1)res=mul(res,x);
        x=mul(x,x);k>>=1;
    }
    return res;
}
ll inv[N],pw[N];
void init()
{
    pw[0]=1;
    for(int i=1;i<=5000;i++)pw[i]=mul(pw[i-1],1ll*i);
    for(int i=1;i<=5000;i++)inv[i]=qpow(pw[i],mod-2);
}
void solve2()
{
    sort(a+1,a+1+n,cmp);
    a[++n]=0;
    ll mx=a[1],ans=0;
    for(int i=2;i<=n;i++)for(int j=i+1;j<=n;j++)
    {
        if((mx/2)>=a[i])continue;
        if(a[i]+a[j]<mx)ans=add(ans,qpow(2,(n-j-1)));
    }
    ll tmp=qpow(2,n-1);
    ans=add(tmp,-ans);
    printf("%lld\n",ans);
}
void solve()
{
    sort(a+1,a+1+n,cmp);
    a[++n]=0;ll ans=0,mx=a[1],cnt2=m;
    ll len1,len2;
    for(int k=1;k<n;k++,mx=a[k])for(int i=k+1;i<=n;i++)for(int j=i+1;j<=n;j++)
    {
        if((mx/2)>=a[i])continue;
        if(a[i]+a[j]<mx)
        {
            len1=k-1;len2=i-k-1;
            for(int cnt=0;cnt<=len1;cnt++)
            {
                cnt2=m-cnt*2-(len1-cnt);
                if(cnt2>len2*2)continue;
                if(cnt2<0)break;
                ll tmp=mul(mul(pw[cnt],pw[cnt2]),mul(inv[len1],inv[len2]));
                ans=add(ans,mul(qpow(2,(n-j-1)),tmp));
            }
            ans=add(ans,qpow(2,(n-j-1)));
        }
    }
    ll tmp=qpow(2,n-1);
    ans=add(tmp,-ans);
    ans=add(ans,0);
    printf("%lld\n",ans);
}
struct data{
    int x;
    double w;
    int id;
    bool operator<(const data &d)const{
        return (w==d.w ? (x>d.x) : w>d.w);
    }
}d[N];
int tag[N],flag[N];
bool calc(int x)
{
    for(int i=1;i<=n;i++)
    {
        if(x&(1<<i-1))
        {
            d[i]={a[i],1.0*a[i]/2,i};
            tag[i]=2;
        }
        else
        {
            d[i]={a[i],a[i],i};
            tag[i]=1;
        }
    }
    sort(d+1,d+1+n);
    int mm=m;
    for(int i=1;i<=n;i++)
    {
        int j=d[i].id;
        if(mm>=tag[j])flag[j]=1,mm-=tag[j];
        else flag[j]=0;
    }
    if(mm==1)
    {
        ll mn=inf,mx=0;
        for(int i=1;i<=n;i++)if(!flag[i])mx=max(mx,a[i]);
        for(int i=1;i<=n;i++)if(flag[i])mn=min(mn,a[i]);
        return (mn<=mx);
    }
    if(mm==0)
    {
        ll mn=inf,mx=0;
        for(int i=1;i<=n;i++)if(!flag[i])mx=max(mx,a[i]);
        for(int i=1;i<=n;i++)for(int j=i+1;j<=n;j++)if(flag[i]&flag[j])mn=min(mn,a[i]+a[j]);
        return (mn<=mx);
    }
    return 0;
}
void solve0()
{
    int idx=(1<<n);
    ll ans=qpow(2,n);

    for(int i=0,tmp;i<idx;i++)
    {
        tmp=calc(i);
        ans-=tmp;
    }

    //cout<<calc(1);
    printf("%lld\n",ans);
}
void work()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    if(C<=5)solve0();
    else
    {

        if(m==2)solve2();
        else solve();
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>C>>T;
    while(T--)work();
    return 0;
}
