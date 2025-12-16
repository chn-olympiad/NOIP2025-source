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
#define int long long
int n, mn, m;
vector<int> d;

signed main(){
  file("candy");
  cin.tie(0)->sync_with_stdio(0);
  cin>>n>>m, mn=1e10;
  rep(i, 1, n){
    int x, y;
    cin>>x>>y;
    d.emplace_back(x);
    mn=min(mn, x+y);
  }
  int ans=0;
  d.emplace_back(0);
  sort(d.begin(), d.end());
  int sum=0;
  rep(i, 0, n){
    sum+=d[i];
    if(sum<=m) ans=max(ans, i+(m-sum)/mn*2);
  }
  cout<<ans;
}