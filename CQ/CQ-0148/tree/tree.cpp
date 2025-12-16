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
   file(tree);
   cin.tie(nullptr)->sync_with_stdio(false);
   int T; cin>>T; while(T--)
   Solve(0);
}
void Solve(int CID=0) {
   int n,maxd; cin>>n>>maxd;
   vv<int> e(n+1);
   vec<int> pt(n+1); pt[1]=0;
   for(int i=2;i<=n;i++)
      cin>>pt[i],e[pt[i]].push_back(i);
   vec<int> d(n+1),sz(n+1);
   function<void(int)> dfs = [&](int u) {
      sz[u]=1;
      for(auto v:e[u]) {
         d[v]=d[u]+1;
         dfs(v);
         sz[u]+=sz[v];
      }
   }; d[1]=0,dfs(1);
   for(int i=1;i<=n;i++)
      sort(ALL(e[i]),[&](int p,int q) { return sz[p]>sz[q]; });
   vv<ll> f(n+1);
   function<void(int)> dfs1 = [&](int u) {
      sz[u]=1; f[u]={0};
      for(auto v:e[u]) {
         dfs1(v);
         vec<ll> g(sz[u]+sz[v]);
         for(int i=0;i<sz[u];i++)
            Max(g[i+sz[v]],f[u][i]);
         for(int j=0;j<sz[v];j++)
            Max(g[j+sz[u]],f[v][j]);
         for(int i=0;i<sz[u];i++)
            for(int j=0;j<sz[v];j++) {
               Max(g[max(i,j)],f[u][i]+f[v][j]);
            }
         f[u]=move(g);
         sz[u]+=sz[v];
      }
      for(int i=0;i<sz[u];i++) f[u][i]+=i+1;
   };
   dfs1(1);
   cout<<*max_element(ALL(f[1]))<<'\n';
}