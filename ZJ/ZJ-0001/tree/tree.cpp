#include<bits/stdc++.h>
#define rep(i, j, k) for(int i=(j); i<=(k); i++)
#define per(i, j, k) for(int i=(j); i>=(k); i--)
#define aprint(a, len) cout<<#a<<'='; rep(i, 0, len-1) cout<<(a)[i]<<", "; cout<<endl
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
using namespace std;
namespace DEBUG{
  template<class T> void _debug(const char *s, T x){cout<<s<<'='<<x<<endl;}
  template<class T, class... Nxt> void _debug(const char *s, T x, Nxt... nxt){
    int d=0;
    while(d || *s!=',') d+=*s=='(', d-=*s==')', cout<<*s++;
    cout<<'='<<x<<',';
    _debug(s+1, nxt...);
  }
  template<class T> ostream& operator<<(ostream &c, vector<T> v){
    c<<'[';
    for(auto x:v) c<<x<<", ";
    c<<']';
    return c;
  }
  #define debug(...) _debug(#__VA_ARGS__, __VA_ARGS__)
} using namespace DEBUG;
const int N=8003;
int n, m, fa[N], siz[N], dep[N];
int f[363][363][363];
int g[4003][51][51];
vector<int> G[N];

void dfs1(int u){
  for(auto v:G[u]) dep[v]=dep[u]+1, dfs1(v);
  rep(i, 0, dep[u]) rep(j, i, dep[u]){
    f[u][i][j]=j;
    int mx=0;
    for(auto v:G[u]) f[u][i][j]+=f[v][0][j], mx=max(mx, f[v][i+1][max(i+1, j)]-f[v][0][j]);
    f[u][i][j]+=mx;
  }
}

void dfs2(int u){
  for(auto v:G[u]) dep[v]=dep[u]+1, dfs2(v);
  rep(i, 0, dep[u]) rep(j, i, dep[u]){
    g[u][i][j]=j;
    int mx=0;
    for(auto v:G[u]) g[u][i][j]+=g[v][0][j], mx=max(mx, g[v][i+1][max(i+1, j)]-g[v][0][j]);
    g[u][i][j]+=mx;
  }
}

void run(){
  cin>>n>>m;
  rep(i, 2, n) cin>>fa[i], G[fa[i]].emplace_back(i);
  if(n<=360){
    dfs1(1);
    cout<<f[1][0][0]+n<<'\n';
  } else{
    dfs2(1);
    cout<<g[1][0][0]+n<<'\n';
  }
  rep(i, 1, n) G[i].clear();
}

signed main(){
  file("tree");
  cin.tie(0)->sync_with_stdio(0);
  int t; cin>>t;
  while(t--) run();
}

/*

I can't solve this problem.
What can I say.

*/