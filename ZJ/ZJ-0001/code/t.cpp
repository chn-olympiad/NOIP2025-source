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
using ll=long long;
const int N=5e4+3, M=1030; const ll inf=1e15;
template<class A, class B> void cmax(A &a, B b){a=a<b?b:a;}
int n, m, T, ql[M], qr[M], hd, tl, que[N];
ll a[N], ans[N], val[N];

struct SGT{
  ll t[N<<2];
  void clear(){ rep(i, 0, T+T) t[i]=-inf; }
  void upd(int l, int r, ll x){
    for(l+=T-1, r+=T+1; l^r^1; l>>=1, r>>=1){
      if(~l&1) cmax(t[l^1], x);
      if(r&1) cmax(t[r^1], x);
    }
  }
  ll qry(int p){
    ll x=-inf;
    for(p+=T; p; p>>=1)
      cmax(x, t[p]);
    return x;
  }
}A, B;

void solve(int ql, int qr, ll *ans){
  A.clear(), B.clear();
  hd=1, tl=0;
  per(i, n, ql){
    auto add=[&](int x){B.upd(x+1, i, A.qry(x)-a[x]);};
    while(hd<=tl && i-ql<que[hd]) ++hd;
    auto push=[&](int j){
      while(hd<=tl && a[j]<=a[que[tl]]){
        add(que[tl]);
        --tl;
      }
      que[++tl]=j;
    };
    if(i==n) rep(j, ql, qr) push(i-j);
    else if(i-qr>=0) push(i-qr);
    A.upd(que[tl], que[hd], a[i]);
    add(que[hd]);
  }
  rep(i, 1, n) ans[i]=B.qry(i);
}

void solve(int len, ll *ans){
  hd=1, tl=0;
  rep(i, 1, n) val[i]=i>=len?a[i]-a[i-len]:-inf;
  per(i, n, 1){
    while(hd<=tl && que[hd]-len>=i) ++hd;
    while(hd<=tl && val[i]>=val[que[tl]]) --tl;
    que[++tl]=i;
    ans[i]=val[que[hd]];
  }
}

bool checka(){
  rep(i, 1, m) if(ql[i]!=qr[i]) return 0;
  return 1;
}

using ull=unsigned long long;

ull get(ll *a){
  ull ans=0;
  rep(i, 1, n) ans^=(ull)i*a[i];
  return ans;
}

bool checkb(){
  rep(i, 1, m) if(qr[i]>32) return 0;
  return 1;
}

bool checkc(){
  rep(i, 1, m) if(!(ql[i]<=16 && qr[i]>=n-1000)) return 0;
  return 1;
}

bool checkd(){
  rep(i, 1, m) if(ql[i]*4<=n) return 0;
  return 1;
}

ll res[32][32][N], suf[17][N], mx[N], edr[M];

signed main(){
  // file("query");
  cin.tie(0)->sync_with_stdio(0);
  cin>>n;
  T=1;
  while(T<=n+1) T<<=1;
  rep(i, 1, n) cin>>a[i], a[i]+=a[i-1];
  cin>>m;
  rep(i, 1, m) cin>>ql[i]>>qr[i];
  // if(n<=3e4 && m<=512){
  //   rep(i, 1, m){
  //     solve(ql[i], qr[i], ans);
  //     cout<<get(ans)<<'\n';
  //   }
  // } else if(checka()){
  //   rep(i, 1, m){
  //     solve(ql[i], ans);
  //     cout<<get(ans)<<'\n';
  //   }
  // } else if(checkb()){
  //   rep(i, 0, 31) solve(i+1, res[i][i]);
  //   rep(i, 0, 31) rep(j, i+1, 31){
  //     rep(k, 1, n) res[i][j][k]=max(res[i][j-1][k], res[j][j][k]);
  //   }
  //   rep(i, 1, m) cout<<get(res[ql[i]-1][qr[i]-1])<<'\n';
  // } else if(checkc()){
  //   solve(16, n-1000, ans);
  //   per(i, 16, 1){
  //     solve(i, suf[i]);
  //     if(i<16) per(j, 1, n) suf[i][j]=max(suf[i][j], suf[i+1][j]);
  //   }
  //   vector<int> id(m);
  //   iota(id.begin(), id.end(), 1);
  //   sort(id.begin(), id.end(), [&](int x, int y){return qr[x]<qr[y];});
  //   int pos=n-1000;
  //   for(auto x:id){
  //     while(pos<qr[x]){
  //       ++pos;
  //       solve(pos, mx);
  //       rep(i, 1, n) cmax(ans[i], mx[i]);
  //     }
  //     rep(i, 1, n) mx[i]=max(ans[i], suf[ql[x]][i]);
  //     edr[x]=get(mx);
  //   }
  //   rep(i, 1, m) cout<<edr[i]<<'\n';
  // } else
   if(checkd()){
    rep(i, 1, m){
      rep(j, 1, n) ans[i]=-inf;
      int ql=::ql[i], qr=::qr[i];
      static ll suf[N], pre[N];
      auto solve=[&](int l, int r)->void {
        // debug(l, r);
        int mid=l+r>>1;
        hd=1, tl=0;
        auto pushl=[&](int i){
          while(hd<=tl && a[i]<=a[que[tl]]) --tl;
          que[++tl]=i;
        };
        int pos=mid;
        per(i, r, mid+1){
          while(i-pos<=qr && pos>=l) pushl(pos--);
          while(hd<=tl && que[hd]>i-ql) ++hd;
          if(hd<=tl) suf[i]=a[i]-a[que[hd]];
          else suf[i]=-inf;
          if(i<r) cmax(suf[i], suf[i+1]);
          cmax(ans[i], suf[i]);
        }
        pos=mid+1;
        auto pushr=[&](int i){
          while(hd<=tl && a[i]>=a[que[tl]]) --tl;
          que[++tl]=i;
        };
        rep(i, l, mid){
          while(pos-i+1<=qr && pos<=r) pushr(pos++);
          while(hd<=tl && que[hd]<i+ql-1) ++hd;
          if(hd<=tl) pre[i]=a[que[hd]]-a[i-1];
          else pre[i]=-inf;
          if(i>l) cmax(pre[i], pre[i-1]);
          cmax(ans[i], pre[i]);
        }
      };
      int mid=n+1>>1;
      solve(1, n);
      // solve(1, mid), solve(mid+1, n);
      rep(i, 1, n) debug(i, ans[i]);
      cout<<get(ans)<<'\n';
    }
  }
  cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
}