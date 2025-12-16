#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
const int N=5000;
int c,T,n,m,a[2*N+5];
ll ans[2*N+5],jc[2*N+5],ny[2*N+5],rans,cm[2*N+5],ans2[2*N+5],sum[2*N+5];
bool inline cmp(int x,int y){return x>y;}
ll inline ksm(ll x,ll y){
  ll ans=1;
  while(y){
  if(y&1)ans=(ans*x)%mod;
  x=(x*x)%mod;y>>=1;
  }
  return ans;
}
ll inline C(ll x,ll y){
  if(y<0)return 0;
  if(y>x)return 0;
  return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
void inline ad(ll &x,ll y){while(x+y>=mod)y-=mod;x+=y;}
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(false);cin.tie(0);
  cin>>c>>T;
  while(T--){
  cin>>n>>m;rans=0;
  for(int i=1;i<=n;i++)cin>>a[i];
  jc[0]=ny[0]=1;
  for(int i=1;i<=2*n;i++)jc[i]=jc[i-1]*i%mod,ny[i]=ksm(jc[i],mod-2),ans[i]=0;
  sort(a+1,a+n+1,cmp);ans[0]=1;
  sum[n+1]=1;sum[n+2]=0;a[n+1]=0;
  for(int i=n;i>=1;i--)sum[i]=(sum[i+1]*2)%mod;
  for(int i=1;i<=n;i++){
  int nr=n+1;
  for(int j=1;j<=n;j++){
  while(nr>j+1&&a[nr-1]<a[i]-a[j])nr--;
  if(a[i]>=2*a[j]||i==j)continue;
  rans=rans+C(j-2,m-i-1)*(sum[nr]-1)%mod;
  if(a[j]<a[i])rans=(rans+C(j-2,m-i-1))%mod;
  }
  }
  cout<<(mod+(ksm(2,n)-rans)%mod)%mod<<"\n";
  }
}
