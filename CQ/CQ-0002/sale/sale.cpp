// #include<bits/stdc++.h>
// using namespace std;
// using i64=long long;
// constexpr i64 mod=998244353;
// inline i64 qpow(i64 p,i64 t){
//    i64 r=1;for(;t;t>>=1,p=p*p%mod)if(t&1)(r*=p)%=mod;
//    return r;
// }
// int n,m,a[5010];
// i64 fac[5010],ifac[5010];
// inline i64 binom(int n,int m){
//    return m<0||m>n?0:fac[n]*ifac[m]%mod*ifac[n-m]%mod;
// }
// void solve(){
//    scanf("%d%d",&n,&m);
//    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
//    sort(a+1,a+n+1,greater<int>{}),a[n+1]=0;
//    // i64 ans=0;
//    // for(int i=1;i<=n+1;i++)if(i==n+1){
//    //    if(i<=n)(ans*=2)%=mod;
//    //    if(i<n)(ans+=binom(i,m-i))%=mod;
//    //    if(m&1&&(m-1)/2<=i-2)ans++;
//    //    int p=upper_bound(a+1,a+n+1,a[i]*2,greater<int>{})-a;
//    //    cerr<<"now p="<<p<<'\n';
//    //    for(int j=i-2;j>=1;j--)if(a[i]+a[j]>=a[j+1]){
//    //       (ans+=binom(min(p-1,j-1),m-j-1))%=mod;
//    //    }
//    //    if(p<i)for(int j=p-1;j>=1;j--)if(a[i]+a[j]>=a[p]){
//    //       (ans+=binom(j-1,m-1-2*(p-1-j)-j))%=mod;
//    //    }
//    //    cerr<<i<<"::"<<ans<<'\n';
//    // }
//    // for(int s=n;s<=m;s++)(ans+=binom(n,s-n))%=mod;
//    i64 ans=0;
//    for(int i=1;i<=n+1;i++){
//       if(i<=n)(ans*=2)%=mod,(ans+=binom(i-1,m-1-i))%=mod;
//       for(int j=i-2,p=i-1;j>=1;j--){
//          for(;p&&(a[p]+a[i]<a[j]||a[p]*2<=a[j]);p--);
//          if(p>j){
//             (ans+=binom(p-1,m-j)+mod-binom(j-1,m-2-j))%=mod;
//          }
//       }
//       for(int j=i-1;j>=1;j--){
//          (ans+=binom(j-1,m-2-j)+binom(j-1,m-1-j))%=mod;
//       }
//    }
//    for(int s=n;s<=m-2;s++)(ans+=binom(n,s-n))%=mod;
//    printf("%lld\n",ans);
// }
// int main(){
//    n=5000;
//    fac[0]=1;for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
//    ifac[n]=qpow(fac[n],mod-2);for(int i=n;i>=1;i--)ifac[i-1]=ifac[i]*i%mod;
//    int T;for(scanf("%*d%d",&T);T--;)solve();
//    return 0;
// }
#include<bits/stdc++.h>
using namespace std;
using i64=long long;
constexpr i64 mod=998244353;
int n,m,a[5010];
void solve(){
   scanf("%d%d",&n,&m);
   for(int i=1;i<=n;i++)scanf("%d",&a[i]);
   sort(a+1,a+n+1,greater<int>{});
   int ans=0;
   for(int s=0;s<(1<<n);s++){
      vector<int>w(n+1);
      for(int i=0;i<n;i++)w[i+1]=s>>i&1?2:1;
      vector<int>perm(n);
      iota(begin(perm),end(perm),1);
      sort(begin(perm),end(perm),[&](int x,int y){
         return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];
      });
      vector<i64>f(n*2+1);
      for(int i=1;i<=n;i++){
         for(int j=n*2;j>=w[i];j--){
            f[j]=max(f[j],f[j-w[i]]+a[i]);
         }
      }
      i64 q=0;int M=m;
      for(int u:perm){
         if(M>=w[u])M-=w[u],q+=a[u];
      }ans+=q==f[m];
   }
   printf("%d\n",ans);
}
int main(){
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
   int T;for(scanf("%*d%d",&T);T--;)solve();
   return 0;
}