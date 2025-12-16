#include <bits/stdc++.h>
using namespace std;
//    ???
//   ?   ?
//  ?     ?
//  ?     ?
//       ?
//     ?
//     ?
//
//     ?
#define int long long
#define QwQ return
#define egg 0;
#define retrun return
constexpr int maxn=5e3+13;
constexpr int maxm=5e4+13;
constexpr int maxl=5e8;
constexpr int mod=998244353;
constexpr int inf=LLONG_MAX>>1;

int c,t;
int n,m;
int a[maxn];
int b[maxn];
bool cmp1(int x,int y)
{
    return x>y;
}
typedef struct ppp
{
    int a,w,idx;
    bool operator<(const ppp &d)const
    {
        if(a*d.w!=d.a*w)
        {
            return a*d.w>d.a*w;
        }
        return a==d.a?idx<d.idx:a>d.a;
    }
} ppp;
ppp v[maxn];
int mm[22];
void sub1_3()
{
    int ans=0;
    for(int i=0; i<(1<<n); ++i)
    {
        for(int i=0;i<=m;++i)
        {
            mm[i]=0;
        }
        for(int j=1; j<=n; ++j)
        {
            if(i&(1<<(j-1)))
            {
                v[j]={a[j],2,j};
                for(int k=m;k>=2;--k)
                {
                    mm[k]=max(mm[k],mm[k-2]+a[j]);
                }
            }
            else
            {
                v[j]={a[j],1,j};
                for(int k=m;k>=1;--k)
                {
                    mm[k]=max(mm[k],mm[k-1]+a[j]);
                }
            }
        }
        sort(v+1,v+n+1);
        int res=0;
        int now=m;
        for(int j=1;j<=n;++j)
        {
            if(now>=v[j].w)
            {
                now-=v[j].w;
                res+=v[j].a;
            }
        }
        //printf("%lld %lld %lld\n",i,mm[m],res);
        ans+=(mm[m]==res);
    }
    printf("%lld\n",ans);
}
int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)
        {
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res%mod;
}
int mmm[maxm<<1];
void sub_16()
{
    printf("%lld\n",qpow(2,n));
}
void sub_17()
{
    int ans=qpow(2,n)-n;
    if(ans<mod)
    {
        ans+=mod;
    }
    for(int i=1;i<=n;++i)// 1
    {
        for(int j=1;j<=n;++j)
        {
            v[j]={a[j],2,j};
            if(j==i)
            {
                v[j].w=1;
            }
        }
        sort(v+1,v+n+1);
        for(int j=1;j<n;++j)
        {
            if(v[n].a>v[j].a)
            {
                goto mmm;
            }
        }
        ++ans;
        mmm:;
    }
    printf("%lld\n",ans%mod);
}
bool fir=1;
int fact[maxn];
int inv_fact[maxn];
int C(int a,int b)
{
    if(a<b||a<0||b<0)
    {
        return 0;
    }
    if(a==b)
    {
        return 1;
    }
    return fact[a]*inv_fact[b]%mod*inv_fact[a-b]%mod;
}
void sub_B()
{
    int ans=1;
    if(fir==1)
    {
        fact[0]=1;
        for(int i=1;i<=5000;++i)
        {
            fact[i]=fact[i-1]*i%mod;
            inv_fact[i]=qpow(fact[i],mod-2);
        }
    }
    fir=0;
    for(int i=1;i<=n;++i)// 1
    {
        if(i>=m)
        {
            ans=(ans+C(n,i))%mod;
            //printf("%lld %lld ",C(n,i),i);
            continue;
        }
        if((m-i)%2==0)
        {
            ans=(ans+C(n,i))%mod;
            //printf("%lld %lld ",C(n,i),i);
            continue;
        }
        if(n*2-i<=m)
        {
            ans=(ans+C(n,i))%mod;
            //printf("%lld %lld ",C(n,i),i);
            continue;
        }
        else
        {
            ans=(ans+C(n,i)-1+mod)%mod;
        }
    }
    printf("%lld\n",ans);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        bool B=1;
        for(int i=1; i<=n; ++i)
        {
            scanf("%lld",&a[i]);
            if(a[i]<=maxl)
            {
                B=0;
            }
        }
        if(n<=10)
        {
            sub1_3();
            continue;
        }
        if(c==16||c==18||m==1)
        {
            sub_16();
            continue;
        }
        if(c==17)
        {
            sub_17();
            continue;
        }
        if(B==1)
        {
            sub_B();
            continue;
        }
        printf("%lld\n",qpow(2,n));
    }

    QwQ egg
}

