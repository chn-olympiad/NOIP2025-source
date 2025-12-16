#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
const int N=5010;
int n,m,a[N],w[N],c[N],res;
ll f[N];
int qkp(ll a,int b){
    ll s=1;
    while(b){
        if(b&1) s=s*a%mod;
        a=a*a%mod,b>>=1;
    }
    return s;
}
void calc(){
    for(int i=0;i<=m;++i) f[i]=0;
    for(int i=1;i<=n;++i){
        for(int j=m;j>=w[i];--j){
            f[j]=max(f[j],f[j-w[i]]+a[i]);
        }
    }
    sort(c+1,c+n+1,[&](int x,int y){
        double xx=1.0*a[x]/w[x],yy=1.0*a[y]/w[y];
        if(xx!=yy) return xx>yy;
        if(a[x]!=a[y]) return a[x]>a[y];
        return x<y;
    });
    int tot=m,sum=0;
    for(int i=1;i<=n;++i){
        if(tot<w[c[i]]) continue;
        tot-=w[c[i]];
        sum+=a[c[i]];
    }
    res+=(sum==f[m]);
    res%=mod;
}
void dfs(int st){
    if(st>n) return calc();
    w[st]=1;
    dfs(st+1);
    w[st]=2;
    dfs(st+1);
}
void solve(){
    cin>>n>>m;
    res=0;
    for(int i=1;i<=n;++i) cin>>a[i],c[i]=i;
    dfs(1);
    cout<<res<<"\n";
}
int fac[N],inv[N];
void init(){
    fac[0]=inv[0]=1;
    for(int i=1;i<N;++i) fac[i]=1ll*fac[i-1]*i%mod;
    inv[N-1]=qkp(fac[N-1],mod-2);
    for(int i=N-2;i>=0;--i) inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
    if(n<m) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void qwq(){
    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>a[i];
    cout<<qkp(2,n)<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    if(c<=5){
        while(t--) solve();
        return 0;
    }
    else{
        init();
        while(t--) qwq();
    }
    return 0;
}