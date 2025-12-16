#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int kMaxN=5100,mod=998244353;

int t,ttt,n,m,a[kMaxN],c[kMaxN][kMaxN],e[kMaxN],ans;

int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  c[0][0]=e[0]=1;
  for(int i=1;i<kMaxN;i++){
    c[i][0]=1,e[i]=e[i-1]*2%mod;
    for(int j=1;j<=i;j++){
      c[i][j]=c[i-1][j]+c[i-1][j-1],c[i][j]>=mod&&(c[i][j]-=mod);
    }
  }
  for(cin>>ttt>>t;t--;){
    cin>>n>>m,ans=0;
    for(int i=1;i<=n;i++){
      cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
      for(int j=i+1,k=0,l=0;j<=n;j++){
        if((a[i]<<1)<=a[j]){
          break;
        }
        for(;l<n&&a[l+1]<a[j]-a[i]&&(a[l+1]<<1)<=a[j];l++){}
        for(;k<n&&(a[k+1]<<1)<=a[j];k++){}
        m-2-(n-j)>=0&&m-2-(n-j)<=n-1-i&&(ans=(ans+1ll*(e[l]-(a[i]==a[j]))*c[n-1-i][m-2-(n-j)])%mod);
      }
    }
    cout<<((e[n]-ans)%mod+mod)%mod<<'\n';
  }
  return 0;
}