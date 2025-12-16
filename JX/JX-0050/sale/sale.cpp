#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=998244353;
int c,T,n,m;
inline int qpow(int d,int z){
    int ret=1;
    while(z){
        if(z&1)ret=1ll*ret*d%mod;
        z>>=1;
        d=1ll*d*d%mod;
    }
    return ret;
}
int fac[N],invfac[N],pow2[N];
void solveA(){cout<<pow2[n]<<'\n';}
int inv(int v){return qpow(v,mod-2);}
void facinit(){
    const int maxn=5000;
    fac[0]=1;
    for(int i=1;i<=maxn;i++)fac[i]=1ll*fac[i-1]*i%mod;
    invfac[maxn]=inv(fac[maxn]);
    for(int i=maxn;i>=1;i--)invfac[i-1]=1ll*invfac[i]*i%mod;
    pow2[0]=1;
    for(int i=1;i<=n;i++)pow2[i]=1ll*pow2[i-1]*2%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    facinit();
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;a[i].id=i;
        }
        solveA();
    }
    return 0;
}