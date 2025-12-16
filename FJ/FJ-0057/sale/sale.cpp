#include<bits/stdc++.h>
#define reg register
#define int long long
inline int read(){
    reg int x=0,k=1; reg char ch=getchar();
    while (ch<'0'||ch>'9') (ch=='-')&&(k=-1),ch=getchar();
    while (ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*k;
}
const int N=5010,mod=998244353;
inline int qpow(reg int a,reg int b=mod-2){
    reg int res=1;
    for (;b;b>>=1,a=1ll*a*a%mod) if (b&1) res=1ll*res*a%mod;
    return res;
}
int n,m,a[N],f[N][N+N],pw[N],fac[N],ifac[N],sum[N];
inline int C(reg int x,reg int y){
    if (x==y) return 1;
    if (x<0||y<0||x-y<0) return 0;
    return 1ll*fac[x]*ifac[y]%mod*ifac[x-y]%mod;}
inline void work(){
    n=read(),m=read();
    pw[0]=1; for (reg int i=1;i<=n;i++) pw[i]=(pw[i-1]+pw[i-1])%mod;
    sum[0]=pw[0]; for (reg int i=1;i<=n;i++) sum[i]=(sum[i-1]+pw[i])%mod;
    for (reg int i=1;i<=n;i++) a[i]=read()*2;
    std::sort(a+1,a+n+1);
    reg int ans=0;
    for (reg int x=1;x<=n;x++){
        reg int S1=0,S2=0,S3=0;
        S1=n-x;
        reg int p=0;
        for (reg int i=x-1;i;i--)if (a[i]>a[x]/2){
            reg int now=0;
            // i is a pre one
            reg int len=x-i-1;
            reg int man=m-2-S1;
            if (man<0) continue;
            len+=S1;
            now=f[len][man];
            // if (m-2>=)
            // for (reg int w=0;w<=len;w++){
            //     if (m-2>=w){
            //         // std::cerr<<"<< "<<len<<" "<<w<<" "<<C(len,w)<<"\n";
            //         now=(now+1ll*f[S1][m-2-w]*C(len,w))%mod;  
            //         // std::cerr<<"ee "<<w<<"\n";
            //     }
            // }
            while (a[p+1]<a[x]-a[i]&&a[p+1]<a[x]/2) p++;
            if (p) ans=(ans+1ll*now*sum[p-1])%mod; 
            // std::cerr<<"<< "<<a[i]<<" "<<a[x]<<"\n";
            if (a[i]<a[x]){
                // std::cerr<<"<< "<<x<<" "<<i<<" "<<now<<"\n";
                ans=(ans+1ll*now)%mod;
            }
        }
    }
    reg int all=pw[n];
    printf("%lld\n",(all+mod-ans)%mod);
}
inline void init(){
    fac[0]=1; for (reg int i=1;i<=n;i++) fac[i]=1ll*fac[i-1]*i%mod;
    ifac[n]=qpow(fac[n]); for (reg int i=n;i;i--) ifac[i-1]=1ll*ifac[i]*i%mod;
    // for (reg int i=1;i<=3;i++) std::cerr<<"<<< "<<fac[i]<<" "<<1ll*fac[i]*ifac[i]%mod<<"\n";
    f[0][0]=1;
    for (reg int i=1;i<=n;i++) for (reg int j=0;j<=i;j++){
        f[i][j]=(f[i-1][j]+(j?f[i-1][j-1]:0))%mod;
    }
}
signed main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    read();
    n=5000,init();
    for (reg int _=read();_--;) work();
    return 0;
}