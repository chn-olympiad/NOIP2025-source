#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
#define int long long
const signed N=100005;
int power(int n,int m,int ans=1){for(;m;m>>=1,n=1ll*n*n%mod)if(m&1)ans=1ll*ans*n%mod;return ans;}
int fac[N],inv[N],INV[N],pw[N];
int C(int n,int m){
  if(n<0||n>m)return 0;
  return 1ll*fac[m]*inv[n]%mod*inv[m-n]%mod;
}
int n,m,v[N],a[N],b[N],c[N];
signed main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  INV[0]=INV[1]=inv[0]=fac[0]=pw[0]=1;
  for(int i=2;i<N;i++)INV[i]=(mod-1ll*INV[mod%i]*(mod/i)%mod)%mod;
  for(int i=1;i<N;i++)fac[i]=1ll*fac[i-1]*i%mod,inv[i]=1ll*inv[i-1]*INV[i]%mod,pw[i]=2ll*pw[i-1]%mod;
  int T;
  cin>>T;
  cin>>T;
  while(T--){
    cin>>n>>m;
    int total=0;
    for(int i=1;i<=n;i++)cin>>v[i],v[i]*=2;
    sort(v+1,v+n+1);
    int ans=0;
    for(int i=1;i<=n;i++){
      v[i]/=2,a[0]=b[0]=c[0]=0;
      for(int j=1;j<=n;j++)if(j!=i){
	  if(v[j]<=v[i])a[++a[0]]=v[j];
	  else if(v[j]/2<v[i]||(v[j]/2==v[i]&&j>i))b[++b[0]]=v[j];
	  else c[++c[0]]=v[j];
	}
      for(int j=1,k=a[0];j<=b[0];j++){
	while(k&&a[k]>=v[i]*2-b[j])k--;
	int res=C(m-2-c[0],b[0]+c[0]-j);
	int x=pw[k]*res;
	if(k!=0||0<2*v[i]-b[j])ans=(ans+1ll*pw[k]*res%mod)%mod;
      }
      v[i]*=2;
    }
    ans=(pw[n]-ans+mod)%mod;
    cout<<ans<<'\n';
  }
  return 0;
}
// N=?
// i/j,n/m
