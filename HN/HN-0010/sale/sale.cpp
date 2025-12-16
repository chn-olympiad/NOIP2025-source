#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5005,mod=998244353,inf=1e9+10;
int n,m,a[N];
LL jc[N],ijc[N],pw[N];
LL qpow(LL a,LL b){
    LL sum=1;
    for(;b;b>>=1,a=a*a%mod) if(b&1) sum=sum*a%mod;
    return sum;
}
void init(){
    jc[0]=ijc[0]=pw[0]=1;
    for(int i=1;i<N;i++){
        jc[i]=jc[i-1]*i%mod;
        ijc[i]=qpow(jc[i],mod-2);
        pw[i]=pw[i-1]*2%mod;
    }
}
LL C(int n,int m){
    if(n<m || m<0) return 0;
    return jc[n]*ijc[m]%mod*ijc[n-m]%mod;
}
int nxt[N];
void read(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n);
    reverse(a+1,a+1+n);
    int j=1;
    for(int i=1;i<=n;i++){
        while(j<=n && a[j]*2>a[i]) j++;
        nxt[i]=j-1;
    }
}
LL calc(int m,int k){return C(m-k,k);}
void work(){
    LL ans=pw[n];
    a[n+1]=0;
    for(int i=1;i<=n;i++){
        int j=nxt[i]+1;
        for(int k=nxt[i];k>i;k--){
            LL res=C(k-2,m-(i-1)-2);
            while(j<=n && a[j]>=a[i]-a[k]) j++;
            if(a[j]+a[k]<a[i]) (ans-=res*pw[n-j+1])%=mod;
        }
    }
    ans=(ans+mod)%mod;
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int Tid,T=1;
    cin>>Tid>>T;
    init();
    while(T--){
        read();
        work();
    }
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
    return 0;
}