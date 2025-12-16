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
const int N=5003, mod=998244353;
int n, m, a[N], ans, fac[N], ifac[N], pw[N];

int power(int k, int e){
  int res=1;
  for(; e; e>>=1, k=1ll*k*k%mod) if(e&1) res=1ll*res*k%mod;
  return res;
}

void init(int n){
  fac[0]=1;
  rep(i, 1, n) fac[i]=1ll*fac[i-1]*i%mod;
  ifac[n]=power(fac[n], mod-2);
  per(i, n, 1) ifac[i-1]=1ll*ifac[i]*i%mod;
  pw[0]=1;
  rep(i, 1, n) pw[i]=2ll*pw[i-1]%mod;
}

int C(int n, int m){
  if(n<m || m<0) return 0;
  return 1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}

void run(){
  ans=0;
  cin>>n>>m;
  init(n);
  rep(i, 1, n) cin>>a[i];
  sort(a+1, a+n+1, greater<int>());
  // aprint(a+1, n);
  rep(j, 1, n){
    // if(j!=1) continue;
    int pos=n+1;
    rep(i, j+1, n) if(a[i]<a[j] && a[j]<a[i]*2){
      // while(pos<=i) ++pos;
      // while(pos<=n && a[j]<=a[i]+a[pos]) ++pos;
      while(a[j]>a[i]+a[pos-1]) --pos;
      // debug(j, i, pos);
      int cnt=(j-1)+(i-j-1);
      ans=(ans+1ll*pw[n-pos+1]*C(cnt, m-1-(j-1)-1))%mod;
    }
    // debug(j, ans);
    //j=1 ans=6
  }
  // debug(ans);
  cout<<(pw[n]-ans+mod)%mod<<'\n';
  rep(i, 1, n) a[i]=0;
}

signed main(){
  file("sale");
  cin.tie(0)->sync_with_stdio(0);
  int c, t;
  cin>>c>>t;
  while(t--) run();
  cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
}

/*
0 1
5 3
349147977 244971203 28524718 267105419 377672695

*/