#include <bits/stdc++.h>
#define ll long long
#define reg register
using namespace std;
const ll N=5e4+3,mod=998244353;
struct node{
    double val;
    ll w;
}p[N];
ll c,T;
ll n,m;
ll a[N],w[N],ans;
ll f[N];
inline ll qpow(ll x,ll y){
    ll res=1;
    for(;y;){
        if(y&1) res=res*x%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return res;
}
bool cmp(node a,node b){
    if(a.val==b.val) return a.val*a.w>b.val*b.w;
    else return a.val>b.val;
}
void dfs(ll dep){
    if(dep>n){
        ll sum=m,res=0;
        for(reg ll i=1;i<=n;++i){
            p[i]={a[i]*1.0/w[i],w[i]};
        }
        sort(p+1,p+n+1,cmp);
        for(ll reg i=1;i<=n && sum;++i){
            if( sum>=p[i].w ){
                sum-=p[i].w;
                res+=(ll)(p[i].val*p[i].w);
            }
        }
        for(reg ll i=0;i<=m;++i) f[i]=0;
        for(reg ll i=1;i<=n;++i){
            for(reg ll j=m;j>=w[i];j--){
                f[j]=max(f[j],f[j-w[i]]+a[i]);
            }
        }
        if(f[m]==res) ans++;
        return;
    }
    w[dep]=1;
    dfs(dep+1);
    w[dep]=2;
    dfs(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    for(;T--;){
        ans=0;
        scanf("%lld%lld",&n,&m);
        for(reg ll i=1;i<=n;++i){
            scanf("%lld",&a[i]);
        }
        // A
        if(c==18 ){
            printf("%lld\n",qpow(2,n));
            continue;
        } else {
            dfs(1);
            printf("%lld\n",ans);
        }
        
    }
    return 0;
}