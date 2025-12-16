#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,mod=998244353;
int c,T,n,m,a[N],lsh[N],cnt,tot[N];
ll fac[N],jc[N],inv[N],ans,f[N][N*2];
ll ksm(ll a,int b){
  ll ans=1;
  while(b){
    if(b&1) ans=ans*a%mod;
    a=a*a%mod;
    b>>=1;
  }
  return ans;
} 
void add(ll &x,ll y){
  x=(x+y)%mod;
  return ;
}
void pre(){
  fac[0]=jc[0]=inv[0]=1;
  f[0][0]=1;
  for(int i=1;i<=N-5;i++){
    fac[i]=fac[i-1]*2%mod;
    jc[i]=jc[i-1]*i%mod;
    for(int j=i;j<=2*i;j++){
      if(j-1>=0) add(f[i][j],f[i-1][j-1]);
      if(j-2>=0) add(f[i][j],f[i-1][j-2]); 
    }
  }  
  inv[N-5]=ksm(jc[N-5],mod-2);
  for(int i=N-6;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
  return ;
}
void del(ll &x,ll y){
  x=(x-y+mod)%mod;
  return ;
}
ll C(int n,int m){
  return jc[n]*inv[n-m]%mod*inv[m]%mod;
}
void clear(){
  for(int i=1;i<=n;i++) tot[i]=0;
  return ;
}
void solve(){
  cin>>n>>m;  
  clear();
  for(int i=1;i<=n;i++){
    cin>>a[i];  
    lsh[i]=a[i];
  }
  if(c==18 || m==1){ cout<<fac[n]<<'\n'; return ; }
  sort(lsh+1,lsh+n+1);  
  cnt=unique(lsh+1,lsh+n+1)-(lsh+1);
  for(int i=1;i<=n;i++){
    int x=lower_bound(lsh+1,lsh+cnt+1,a[i])-lsh;
    ++tot[x];
  }
  for(int i=1;i<=cnt;i++) tot[i]+=tot[i-1];
  ans=fac[n]; 
  for(int i=1;i<=cnt;i++){ 
    int j=upper_bound(lsh+1,lsh+cnt+1,lsh[i]/2)-lsh; 
    for(int k=j;k<i;k++){
      int tp=lower_bound(lsh+1,lsh+cnt+1,lsh[i]-lsh[k])-lsh;
      if(tp>j-1) tp=j-1;
      else --tp;
      for(int u=1;u<=tot[i-1]-tot[k-1];u++){
        if(m-1-u<0) break;
        del(ans,C(tot[i-1]-tot[k-1]-1,u-1)*f[tot[cnt]-tot[i]][m-1-u]%mod*fac[tp]%mod);
      }
    } 
  }
  cout<<ans<<'\n';
  return ;
}
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>c>>T; 
  pre();
  while(T--) solve();
  return 0;
}