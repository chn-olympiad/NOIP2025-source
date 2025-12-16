#include<bits/stdc++.h>
#define file(F) freopen(#F".in","r",stdin),freopen(#F".out","w",stdout);
#define lowbit(x) ((x)&-(x))
#define ppc(x) (__builtin_popcountll(x))
#define ALL(x) begin(x),end(x)
namespace asnown {
using i32=int32_t; using u32=uint32_t;
using i64=int64_t; using u64=uint64_t;
using i128=__int128_t; using u128=__uint128_t;
template<typename T> using vec=std::vector<T>;
template<typename T> using vv=vec<vec<T>>;
template<typename T> using vvv=vec<vv<T>>;
template<typename T> using max_heap=std::priority_queue<T>;
template<typename T> using min_heap=std::priority_queue<T,vec<T>,std::greater<>>;
template<typename T> T abs(T x) { return x<0?-x:x; }
template<typename T> bool Max(T &x,const T &y) { return x<y&&(x=y,true); }
template<typename T> bool Min(T &x,const T &y) { return x>y&&(x=y,true); }
void exgcd(int a,int b,int &x,int &y) {
   if(b==0) return x=1,y=0,void();
   exgcd(b,a%b,y,x),y-=a/b*x;
}
int inv(int a,int m) {
   static int x,y; exgcd(a,m,x,y);
   return (x%m+m)%m;
}
} using namespace asnown;
using namespace std;
using ll=i64;
void Solve(int);
signed main() {
   file(sale);
   cin.tie(nullptr)->sync_with_stdio(false);
   int CID,T; cin>>CID>>T;
   while(T--)
   Solve(CID);
}
const int MOD = 998244353;
ll qpow(ll a,ll b) {
   ll r=1;
   for(;b;b>>=1,a=a*a%MOD)
      if(b&1) r=r*a%MOD;
   return r;
}
void Solve(int CID=0) {
   int n,m; cin>>n>>m;
   vec<ll> fac(n+1),ifac(n+1);
   fac[0]=1;
   for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%MOD;
   ifac[n]=inv(fac[n],MOD);
   for(int i=n;i>=1;i--) ifac[i-1]=ifac[i]*i%MOD;
   auto C = [&](int n,int m)->ll {
      if(n<0||m<0||n<m) return 0;
      return fac[n]*ifac[m]%MOD*ifac[n-m]%MOD;
   };
   vec<int> a(n);
   for(int i=0;i<n;i++) cin>>a[i];
   sort(ALL(a),greater<>());
   if(CID==18) return [&]()->void {
      cout<<qpow(2,n)<<'\n';
   }();
   if(m==1||m==n+n-1) return cout<<qpow(2,n)<<'\n',void();
   if(m==2) return [&]()->void {
      int x=a[0];
      ll res=0;
      for(int i=1,j=n;i<n&&a[i]>(x>>1);i++) {
         if(a[i]==x) continue;
         Max(j,i+1);
         for(;j>i+1&&a[j-1]+a[i]<x;j--);
         res+=qpow(2,n-j);
      }
      cout<<(qpow(2,n)-res%MOD+MOD)%MOD<<'\n';
   }();
   if(m==n+n-2) return [&]()->void {
      ll res=n>1&&a[n-1]<a[n-2]&&a[n-1]>a[n-2]>>1;
      cout<<(qpow(2,n)-res+MOD)%MOD<<'\n';
   }();
   if(n<=10) return [&]()->void {
      ll ans=0;
      for(int S=0;S<1<<n;S++) {
         vec<int> w(n);
         for(int i=0;i<n;i++) w[i]=1+(S>>i&1);
         vec<ll> f(m+1,0);
         for(int i=0;i<n;i++)
            for(int j=m;j>=w[i];j--)
               Max(f[j],f[j-w[i]]+a[i]);
         int k=m;
         vec<int> p(n); iota(ALL(p),0);
         sort(ALL(p),[&](int p,int q) {
            return a[p]/w[p]!=a[q]/w[q]?a[p]/w[p]>a[q]/w[q]:a[p]>a[q];
         });
         ll r=0;
         for(int i:p) if(k>=w[i]) k-=w[i],r+=a[i];
         ans+=r==f[m];
      }
      cout<<ans<<'\n';
   }();
   map<int,int> _cnt,_fst;
   for(int i=0;i<n;i++) {
      ++_cnt[a[i]];
      if(!_fst.count(a[i])) _fst[a[i]]=i;
   }
   vec<int> cnt(n),fst(n);
   for(int i=0;i<n;i++) cnt[i]=_cnt[a[i]],fst[i]=_fst[a[i]];
   ll ans=0;
   int lst=0;
   for(int i=0;i<n;i++) {
      int x=a[i];
      ll res=0; int j;
      for(j=i+1;j<n&&a[j]>(x>>1);j++) {
         if(a[j]==x) continue;
         int k;
         for(k=j+1;k<n&&a[k]+a[j]>=x;k++);
         res+=qpow(2,n-k)*C(i,m-1-j)%MOD*C(cnt[j],j-fst[j]+1)%MOD;
      } lst=j;
      ans+=res%MOD*C(i,m-2-i)%MOD;
   }
   cout<<(qpow(2,n)-ans%MOD+MOD)%MOD<<'\n';
}
/*
28!=26: 1 2 1 1 1 
28!=27: 1 1 2 1 1 
22!=20: 2 2 2 1 1 
23!=21: 2 2 1 2 1 
23!=22: 2 1 2 2 1 
23!=22: 1 2 2 2 1 
23!=21: 2 2 1 1 2 
23!=22: 2 1 2 1 2 
23!=22: 1 2 2 1 2
*/