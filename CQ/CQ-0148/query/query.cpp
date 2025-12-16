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
using ull=u64;
void Solve(int);
signed main() {
   file(query);
   cin.tie(nullptr)->sync_with_stdio(false);
   Solve(0);
}
void Solve(int CID=0) {
   int n; cin>>n;
   vec<int> a(n);
   for(int i=0;i<n;i++) cin>>a[i];
   vec<ll> s(n+1);
   for(int i=0;i<n;i++) s[i+1]=s[i]+a[i];
   int Q; cin>>Q;
   vec<int> qL(Q),qR(Q);
   for(int t=0;t<Q;t++) cin>>qL[t]>>qR[t];
   if(*max_element(ALL(qR))<=32) return [&]()->void {
      vv<ull> ANS(33,vec<ull>(33));
      for(int L=1;L<=32;L++) {
         vec<ll> mx(n,-1e18);
         for(int R=L;R<=32;R++) {
            int len=R;
            vec<ll> uuu(n+1);
            for(int i=len;i<=n;i++)
               uuu[i]=s[i]-s[i-len];
            deque<int> q;
            for(int i=0;i<n;i++) {
               while(q.size()&&q.front()<=i) q.pop_front();
               if(i+len<=n) {
                  while(q.size()&&uuu[q.back()]<=uuu[i+len]) q.pop_back();
                  q.push_back(i+len);
               }
               Max(mx[i],uuu[q.front()]);
            }
            ull ans=0;
            for(int i=0;i<n;i++) ans^=ull(mx[i])*(i+1);
            ANS[L][R]=ans;
         }
      }
      for(int t=0;t<Q;t++)
         cout<<ANS[qL[t]][qR[t]]<<'\n';
   }();
   for(int t=0;t<Q;t++) {
      int L=qL[t],R=qR[t];
      vec<ll> mx(n,-1e18);
      auto upd = [&](int l,int r,ll k) {
         for(int i=l;i<r;i++) Max(mx[i],k);
      };
      for(int len=L;len<=R;len++) {
         vec<ll> uuu(n+1);
         for(int i=len;i<=n;i++)
            uuu[i]=s[i]-s[i-len];
         deque<int> q;
         for(int i=0;i<n;i++) {
            while(q.size()&&q.front()<=i) q.pop_front();
            if(i+len<=n) {
               while(q.size()&&uuu[q.back()]<=uuu[i+len]) q.pop_back();
               q.push_back(i+len);
            }
            Max(mx[i],uuu[q.front()]);
         }
         // for(int i=len;i<=n;i++)
         //    upd(i-len,i,s[i]-s[i-len]);
      }
      ull ans=0;
      for(int i=0;i<n;i++) ans^=ull(mx[i])*(i+1);
      cout<<ans<<'\n';
   }
}