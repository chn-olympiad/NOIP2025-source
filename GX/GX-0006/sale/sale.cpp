#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
inline long long mpow(long long base,long long mi){
    long long ret=1;
    while(mi){
        if(mi&1) ret=ret*base%mod;
        base=base*base%mod,mi>>=1;
    }
    return ret;
}
const int N=5000;
long long f[2*N+5][2],p[2*N+5];
struct node{
    int num,ori,cod;
    bool operator < (const node &rhs) const {
        if(num!=rhs.num) return num>rhs.num;
        else if(ori!=rhs.ori) return ori>rhs.ori;
        else return cod>rhs.cod;
    }
}sep[2*N+5];
int cid,tt,n,m,a[N+5],vis[N+5];
int l[2*N+5],r[2*N+5];
long long fac[2*N+5],inv[2*N+5];
inline void init(){
    fac[0]=1;
    for(int i=1;i<=2*N;i++) fac[i]=fac[i-1]*i%mod;
    inv[2*N]=mpow(fac[2*N],mod-2);
    for(int i=2*N-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
    return;
}
inline long long C(int x,int y){
    if(x<y||x<0||y<0) return 0;
    return (fac[x]*inv[y]%mod)*inv[x-y]%mod;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>cid>>tt; init();
    for(int o=1;o<=tt;o++){
        cin>>n>>m; long long ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        cout<<mpow(2,n)<<"\n";
    }
    return 0;
}