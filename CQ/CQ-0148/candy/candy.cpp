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
   file(candy);
   cin.tie(nullptr)->sync_with_stdio(false);
   Solve(0);
}
void Solve(int CID) {
   int n; ll m; cin>>n>>m;
   ll mn2=1e18;
   vec<ll> a(n);
   for(int i=0;i<n;i++) {
      ll x,y; cin>>x>>y;
      Min(mn2,x+y);
      a[i]=x;
   }
   ll cnt=m/mn2,res=cnt*2,ans=res;
   m%=mn2;
   sort(ALL(a));
   for(int i=0;i<n;i++) {
      if(m<a[i]) {
         if(!cnt) break;
         m+=mn2,cnt--,res-=2;
      }
      Max(ans,++res),m-=a[i];
   }
   cout<<ans<<endl;
}