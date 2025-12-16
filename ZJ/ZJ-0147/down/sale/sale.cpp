#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace awa
{
    const int N=5e3;
    const ll mod=998244353;

    int n,m;ll a[N+5];

    inline ll qpow(ll x,ll p)
    {
        ll res=1;
        for(;p;p>>=1,(x*=x)%=mod)
            if(p&1) (res*=x)%=mod;
        return res;
    }

    inline bool cmp(const int& x,const int& y){return x>y;}

    ll ans;

    int stk1[N+5],top1,stk2[N+5],top2;
    struct node{ll x,y;}s[N+5],t[N+5];
    inline bool operator<(const node& x,const node& y){return (x.x*y.y)^(y.x*x.y)?x.x*y.y>y.x*x.y:x.x>y.x;}
    void dfs(const int x)
    {
        if(x>n)
        {
            if(!top1||!top2) return ;
            int i=1,j=1,tmp=m;ll res1=0,res2=0;
            if(tmp&1) res1+=stk1[i++],--tmp;tmp/=2;
            while(tmp&&(i<=top1||j<=top2))
                if(i>top1) res1+=stk2[j++],--tmp;
                else if(j>top2) res1+=stk1[i]+stk1[i+1],i+=2,--tmp;
                else
                {
                    if(stk2[j]>=stk1[i]+stk1[i+1]) res1+=stk2[j++],--tmp;
                    else res1+=stk1[i]+stk1[i+1],i+=2,--tmp;
                }
            for(int i=1;i<=n;++i) t[i]=s[i];sort(t+1,t+n+1);tmp=m;
            for(int i=1;i<=n;++i) if(tmp>=t[i].y) res2+=t[i].x,tmp-=t[i].y;
            if(res1^res2)
            {
                ++ans;
                // cout<<res1<<' '<<res2<<'\n';
                // for(int i=1;i<=top1;++i) cout<<stk1[i]<<' ';cout<<'\n';
                // for(int i=1;i<=top2;++i) cout<<stk2[i]<<' ';cout<<'\n';
                // for(int i=1;i<=n;++i) cout<<s[i].x<<' '<<s[i].y<<'\n';
                // cout<<'\n';
            }return ;
        }
        s[x].x=a[x];
        s[x].y=1,stk1[++top1]=a[x],dfs(x+1),stk1[top1--]=0;
        s[x].y=2,stk2[++top2]=a[x],dfs(x+1),stk2[top2--]=0;
    }

    inline void qwq()
    {
        cin>>n>>m,ans=0;
        for(int i=1;i<=n;++i) cin>>a[i];
        if(m==2*n-1) ans=qpow(2,n);
        else if(m==2*n-2)
        {
            ans=qpow(2,n);ll tmp1=0x3f3f3f3f3f3f3f3f,tmp2=0x3f3f3f3f3f3f3f3f;
            for(int i=1;i<=n;++i)
                if(a[i]<tmp1) tmp2=tmp1,tmp1=a[i];
                else if(a[i]<tmp2) tmp2=a[i];
            for(int i=1;i<=n;++i)
                if(a[i]^tmp1)
                {
                    if(tmp1>a[i]&&a[i]*2>tmp1) (ans+=mod-1)%=mod;
                }else if(tmp2>a[i]&&a[i]*2>tmp2) (ans+=mod-1)%=mod;
        }else if(m==2)
        {
            sort(a+1,a+n+1,cmp);
            for(int i=1;i<=n;++i) if(a[1]>a[i]&&a[i]*2>a[1]) ++ans;
            for(int i=1;i<=n;++i)
                for(int j=i+1;j<=n;++j)
                    if(2*a[i]>a[1]&&a[1]>a[i]+a[j])
                        (ans+=qpow(2,n-j))%=mod;
            ans=(qpow(2,n)+mod-ans)%mod;
        }else sort(a+1,a+n+1,cmp),dfs(1),ans=(qpow(2,n)+mod-ans)%mod;
        cout<<ans<<'\n';
    }
}
signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;cin>>C>>T;while(T--) awa::qwq();
    return 0;
}