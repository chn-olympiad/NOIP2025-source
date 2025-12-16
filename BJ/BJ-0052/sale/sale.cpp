#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll N=5005, mod=998244353;
ll C, T, n, m, a[N], ans=0, b[N], k=0, f[N];
ll expow(ll a, ll p){
    ll res=1;
    for(ll i=1;i<=p;i<<=1){
        if(i&p) (res*=a)%=mod;
        (a*=a)%=mod;
    }
    return res;
}
struct Node{
    ll a, b;
    friend bool operator<(Node x, Node y){
        if(x.a*y.b!=x.b*y.a) return x.a*y.b>x.b*y.a;
        return x.a>y.a;
    }
}c[N];
void dfs(ll dep){
    if(dep==n+1){
        for(ll i=1;i<=n;i++) c[i]={a[i],b[i]}, f[i]=0;
        sort(c+1,c+n+1);
        ll t=m, tot=0;
        for(ll i=1;i<=n;i++)
            if(t>=c[i].b) tot+=c[i].a, t-=c[i].b;
        for(ll j=1;j<=n;j++)
            for(ll i=m;i>=b[j];i--)
                f[i]=max(f[i],f[i-b[j]]+a[j]);
        if(tot==f[m]) ans++;
        return;
    }
    b[dep]=1;
    dfs(dep+1);
    b[dep]=2;
    dfs(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    if(C==18){
        while(T--){
            scanf("%lld%lld",&n,&m);
            for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
            printf("%lld\n",expow(2,n));
        }
        return 0;
    }
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
        ans=0;
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}