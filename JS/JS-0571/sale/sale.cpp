#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_END_=(b);i<=i##_END_;++i)
#define drep(i, a, b) for (int i=(a),i##_END_=(b);i>=i##_END_;--i)
using namespace std;
using ll = long long;
constexpr ll mod=998244353;
constexpr int T=1e6+10;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}
void fcin(){
  ios_base::sync_with_stdio(0);
  cin.tie(0);
}

ll qpow(ll x,ll y){
  if (y<0)y+=mod-1;
  if (x==mod-1)return y&1?x:1;
  ll ret=1;
  for (;y;y>>=1){
    if (y&1)ret=ret*x%mod;
    x=x*x%mod;
  }
  return ret;
}

ll fac[T],ifac[T];
void init(int B=min<int>(mod-1,T-5)){
  fac[0]=1;
  rep(i,1,B)fac[i]=fac[i-1]*i%mod;
  ifac[B]=qpow(fac[B],-1);
  drep(i,B,1)ifac[i-1]=ifac[i]*i%mod;
}
ll choose(int n,int m){
  // Remember to check if (n,m)=(-1,-1)
  if (n<m||m<0)return 0;
  return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
ll dpow(int n,int m){
  if (n<m||m<0)return 0;
  return fac[n]*ifac[n-m]%mod;
}
int caseid;

int n,m,a[5010],dp[5010][10010];
ll f[10010],pw2[10010];

void solve(){
  scanf("%d%d",&n,&m);
  rep(i,1,n)scanf("%d",&a[i]);
  a[++n]=0;
  sort(a+1,a+n+1,greater<int>());
  ll ans=0;
  rep(i,1,n){
    int ii=upper_bound(a+1,a+n+1,2*a[i],greater<int>())-a;
    int c1=ii-1;
    rep(j,i+1,n){
      int ij=lower_bound(a+1,a+n+1,a[i]+a[j],greater<int>())-a;
      int c2=ij-ii,c6=max(0,n-j-1);
      ll preways=0;
      rep(k,0,c2)rep(l,1,c2-k){
        int nowsum=m-2-2*k-(c2-k-l);
        if (nowsum<0)continue;
        (preways+=choose(c2,k+l)*dp[c1][nowsum])%=mod;
      }
      (ans+=pw2[c6]*preways%mod)%=mod;
      // cout<<preways<<'\n';
      // cout<<i<<' '<<j<<' '<<c1<<' '<<c2<<' '<<c6<<'\n';
    }
  }
  printf("%lld\n",(pw2[n-1]-ans+mod)%mod);
}

int main(){
  init();
  ofile("sale");
  int tt;
  scanf("%d%d",&caseid,&tt);
  dp[0][0]=1;
  rep(i,1,5002){
    rep(j,0,2*i)f[j]=dp[i-1][j];
    rep(j,0,2*i)dp[i][j+1]+=f[j],dp[i][j+2]+=f[j];
    rep(j,0,2*i)dp[i][j]%=mod;
  }
  pw2[0]=1;
  rep(i,1,10005)pw2[i]=pw2[i-1]*2%mod;
  while (tt--)solve();
  return 0;
}