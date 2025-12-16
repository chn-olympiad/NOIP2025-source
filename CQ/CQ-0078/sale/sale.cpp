#include <cstdio>
#include <algorithm>
#include <initializer_list>
int Ch;
template<typename T>
inline void r(T&x){
    while((Ch=getchar())<48);
    x=Ch&15;
    while((Ch=getchar())>47)x=(x<<1)+(x<<3)+(Ch&15);
}
template<typename...Ar>
inline void r(Ar&&...x){std::initializer_list<int>{(r(x),0)...};}
template<typename T>
void w(T x){
    if(9<x)w(x/10);
    putchar(x%10|48);
}
using ll=long long;
constexpr int N=5010,M=998244353;
int TID,T,n,m,i,j,k,p,q,a[N];
ll ans,pw2[N],fac[N],inv[N],invfac[N];
template<typename T>
constexpr T pow(T a,int b){
    T s=1;
    while(b){
        if(b&1)s=s*a%M;
        a=a*a%M;
        b>>=1;
    }
    return s;
}
template<typename T>
constexpr T mod(const T&x){return x<M?x:x-M;}
inline ll C(const int n,const int m){return n>=m&&m>=0?fac[n]*invfac[m]%M*invfac[n-m]%M:0;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    r(TID,T);
    *pw2=*fac=*invfac=1;
    for(i=1;i<N;i++){
        pw2[i]=mod(pw2[i-1]<<1);
        fac[i]=fac[i-1]*i%M;
        inv[i]=i>1?inv[M%i]*(M-M/i)%M:1;
        invfac[i]=invfac[i-1]*inv[i]%M;
    }
    while(T--){
        r(n,m);
        for(i=1;i<=n;i++)r(a[i]);
        std::sort(a+1,a+n+1);
        std::reverse(a+1,a+n+1);
        a[n+1]=0;
        p=1;
        ans=0;
        for(i=1;i<=n;i++){
            while(a[p]>=a[i]*2)p++;
            q=i;
            for(j=p;a[j]>a[i];j++){
                while(a[i]+a[q]>=a[j])q++;
                ans=(ans+C(i-2,m-j-1)*pw2[n-q+1])%M;
            }
        }
        ans=mod(pw2[n]+M-ans);
        w(ans);
        putchar(10);
    }
    return 0;
}