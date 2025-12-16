#include <bits/stdc++.h>
#define For(e,e1,e2) for(int e=(e1);e<=(e2);e++)
#define For_(e,e1,e2) for(int e=(e1);e<(e2);e++)
#define Rof(e,e1,e2) for(int e=(e2);e>=(e1);e--)
#define Rof_(e,e1,e2) for(int e=(e2);e>(e1);e--)
#define LL long long
#define ULL unsigned long long
#define DB double
#define cint const int
#define cLL const long long
#define exc(e) if(e) continue
#define stop(e) if(e) break
#define ret(e) if(e) return 
#define vct vector
#define pb push_back
#define sz(ev) ((int)ev.size())
#define y0 yy00
#define y1 yy11
using namespace std;

cLL mod=998244353ll;
LL pw(LL x,LL y)
{
    LL s=1ll;
    while(y)
    {
        if(y&1ll) s=s*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return s;
}
LL inv(LL w)
{
    return pw(w,mod-2ll);
}
void Add(LL &w1,cLL w2)
{
    if((w1+=w2)>=mod) w1-=mod;
}
void add(LL &w1,cLL w2)
{
    w1=(w1+w2)%mod;
}
void main_init()
{

}
cint N=5010;
int n,m;
LL d1[N],d2[N],pw2[N],s[N];
void init()
{
    d1[0]=1ll; For(i,1,n) d1[i]=d1[i-1]*i%mod;
    d2[n]=inv(d1[n]); Rof(i,1,n) d2[i-1]=d2[i]*i%mod;
    pw2[0]=1ll; For(i,1,n) pw2[i]=pw2[i-1]*2ll%mod;
    s[0]=1ll; For(i,1,n) s[i]=(s[i-1]+pw2[i-1])%mod;
}
LL C_(int n_,int m_)
{
    // if(n_<m_||m_<0) return 0ll;
    return (d1[n_]*(d2[n_-m_]*d2[m_]%mod)%mod);
}
int a[N];
void input()
{
    scanf("%d%d",&n,&m);
    init();
    For(i,1,n) scanf("%d",&a[i]);
    sort(a+1,a+n+1);
}
void solve()
{
    int j2=1;
    LL ans=0ll;
    For(j,1,n)
    {
        int m0=m-2-(n-j);
        exc(m0<0);
        while(a[j2]*2<=a[j]) j2++;
        int i=j2-1;
        For(k,j2,n-m0-1) if(k!=j)
        {
            while((~i)&&a[j]<=a[i]+a[k]) i--;
            stop(!~i);
            // printf("%d,%d,%d:%lld\n",i,j,k,pw2[max(i-1,0)]*C_(n-k-1,m0));
            add(ans,s[i]*C_(n-k-1,m0));
        }
    }
    ans=pw2[n]-ans;
    ans=(ans%mod+mod)%mod;
    printf("%lld\n",ans);
}
void main_solve()
{
    input();
    solve();
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    main_init();
    int _; scanf("%*d%d",&_); while(_--)
        main_solve();
    return 0;
}