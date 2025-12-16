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
mt19937 rnd(chrono::system_clock::now().time_since_epoch().count());
int ri(int l, int r){return rnd()%(r-l+1)+l;}
int n, w;

signed main(){
  cin.tie(0)->sync_with_stdio(0);
  int c=0, t=100;
  cout<<c<<' '<<t<<'\n';
  while(t--){
    n=ri(1, 10), w=ri(1, ri(1, 1e9));
    vector<int> a(n);
    for(auto &x:a) x=ri(1, w);
    // sort(a.begin(), a.end(), greater<int>());
    cout<<n<<' '<<ri(1, n+n-1)<<'\n';
    for(auto x:a) cout<<x<<' ';
    cout<<'\n';
  }
}