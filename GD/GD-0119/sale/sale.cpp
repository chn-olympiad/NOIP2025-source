#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define fr(i,a,b) for(int i=a;i<=b;++i)
#define fd(i,a,b) for(int i=a;i>=b;--i)
template<typename T>
void ckmax(T &x,T y){x=x>y?x:y;}
template<typename T>
void ckmin(T &x,T y){x=x<y?x:y;}
using namespace std;
using ll=long long;
using ull=unsigned ll;
using pii=pair<int,int>;
constexpr int N=5000,MOD=998244353;
ll ksm(ll x,ll y=MOD-2)
{
    ll res=1;
    while(y)
    {
        if(y&1) res=res*x%MOD;
        x=x*x%MOD;
        y>>=1;
    }
    return res;
}
ll pw[N+5];
ll fac[N+5];
ll ifac[N+5];
ll C(int n,int m)
{
    if(n<0||m<0||n<m) return 0;
    return fac[n]*ifac[m]%MOD*ifac[n-m]%MOD;
}
int c,t;
int n,m;
int a[N+5];
namespace sub1
{
    int ans;
    bool w[N+5];
    ll p[N+5];
    int q[N+5];
    int b[N+5];
    bool check()
    {
        int c1=0,c2=0;
        fr(i,1,n)
        {
            if(w[i]) q[++c2]=a[i];
            else p[++c1]=a[i];
        }
        fr(i,1,c1) p[i]+=p[i-1];
        ll mx=0,sum=0;
        fr(i,0,c2)
        {
            if(2*i>m) break;
            sum+=q[i];
            ckmax(mx,sum+p[min(c1,m-2*i)]);
        }
        fr(i,1,n) b[i]=i;
        stable_sort(b+1,b+1+n,[](int x,int y){return a[x]*(w[y]+1)==a[y]*(w[x]+1)?a[x]>a[y]:a[x]*(w[y]+1)>a[y]*(w[x]+1);});
        int lst=m;
        fr(i,1,n)
        {
            if(lst>=w[b[i]]+1)
            {
                lst-=w[b[i]]+1;
                mx-=a[b[i]];
            }
        }
        return (mx==0);
    }
    void dfs(int x)
    {
        if(x>n)
        {
            ans+=check();
            return;
        }
        dfs(x+1);
        w[x]=1;
        dfs(x+1);
        w[x]=0;
    }
    void solve()
    {
        stable_sort(a+1,a+1+n,[](int x,int y){return x>y;});
        ans=0;
        dfs(1);
        printf("%d\n",ans);   
    }
}
namespace sub2
{
    void solve()
    {
        printf("%lld\n",ksm(2,n));
    }
}
namespace sub3
{
    void solve()
    {
        ll ans=ksm(2,n);
        stable_sort(a+1,a+1+n,[](int x,int y){return x>y;});
        a[n+1]=0;
        fr(i,1,n)
        {
            fr(j,i+1,n+1)
            {
                if(i>1)
                {
                    if(a[1]<a[i]*2&&a[1]>=a[j]*2&&a[i]+a[j]<a[1])
                    {
                        (ans-=pw[max(0,n-j)])%=MOD;
                    }
                }
                else
                {
                    if(j>2&&a[2]<a[i]*2&&a[2]>=a[j]*2&&a[i]+a[j]<a[2])
                    {
                        (ans-=pw[max(0,n-j)])%=MOD;
                    }
                }
            }
        }
        ans=(ans+MOD)%MOD;
        printf("%lld\n",ans);
    }
}
namespace sub4
{
    bool w[N+5];
    ll p[N+5];
    int q[N+5];
    int b[N+5];
    bool check()
    {
        int c1=0,c2=0;
        fr(i,1,n)
        {
            if(w[i]) q[++c2]=a[i];
            else p[++c1]=a[i];
        }
        fr(i,1,c1) p[i]+=p[i-1];
        ll mx=0,sum=0;
        fr(i,0,c2)
        {
            if(2*i>m) break;
            sum+=q[i];
            ckmax(mx,sum+p[min(c1,m-2*i)]);
        }
        fr(i,1,n) b[i]=i;
        stable_sort(b+1,b+1+n,[](int x,int y){return a[x]*(w[y]+1)==a[y]*(w[x]+1)?a[x]>a[y]:a[x]*(w[y]+1)>a[y]*(w[x]+1);});
        int lst=m;
        fr(i,1,n)
        {
            if(lst>=w[b[i]]+1)
            {
                lst-=w[b[i]]+1;
                mx-=a[b[i]];
            }
        }
        return (mx==0);
    }
    void solve()
    {
        stable_sort(a+1,a+1+n,[](int x,int y){return x>y;});
        ll ans=ksm(2,n);
        fr(i,1,n)
        {
            w[i]=0;
            fr(j,1,n) if(i!=j) w[j]=1;
            if(!check()) --ans;
        }
        ans=(ans+MOD)%MOD;
        printf("%lld\n",ans);
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1;
    fr(i,1,N) pw[i]=pw[i-1]*2%MOD;
    fac[0]=1;
    fr(i,1,N) fac[i]=fac[i-1]*i%MOD;
    ifac[N]=ksm(fac[N]);
    fd(i,N,1) ifac[i-1]=ifac[i]*i%MOD;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        fr(i,1,n) scanf("%d",&a[i]);
        bool flgA=1;
        fr(i,2,n) if(a[i]!=a[i-1]) flgA=0;
        if(m==2*n-1) flgA=1;
        if(n<=10) sub1::solve();
        else if(flgA) sub2::solve();
        else if(m==2) sub3::solve();
        else if(m==2*n-2) sub4::solve();
        else sub3::solve();
    }
    return 0;
}