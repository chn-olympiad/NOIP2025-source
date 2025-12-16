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
const int N=5003;
int n, m, a[N], w[N], ans, id[N];

void check(){
  rep(i, 1, n) id[i]=i;
  sort(id+1, id+n+1, [](int x, int y){return a[x]*w[y]>a[y]*w[x] || a[x]*w[y]==a[y]*w[x] && a[x]>a[y];});
  int sum=0, pos=1;
  while(pos<=n && sum+w[id[pos]]<=m) sum+=w[id[pos++]];
  if(sum==m || pos==n+1) return;
  int lst=pos-1;
  while(lst && w[id[lst]]==2) --lst;
  if(!lst) return;
  int nxt=pos;
  while(nxt<=n && w[id[nxt]]==2) ++nxt;
  if(a[id[lst]]+a[id[nxt]]<a[id[pos]]){
    int i=id[lst], j=id[pos], k=id[nxt];
    debug(i, j, k);
    ++ans;
  }
}

void dfs(int i){
  if(i==n+1) return check();
  w[i]=1, dfs(i+1);
  w[i]=2, dfs(i+1);
}

void run(){
  ans=0;
  cin>>n>>m;
  rep(i, 1, n) cin>>a[i];
  sort(a+1, a+n+1, [](int x, int y){return x>y;});
  dfs(1);
  cout<<(1<<n)-ans<<'\n';
}

signed main(){
  cin.tie(0)->sync_with_stdio(0);
  int c, t;
  cin>>c>>t;
  while(t--) run();
}