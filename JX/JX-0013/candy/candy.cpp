#include<bits/stdc++.h>
#define int long long
using namespace std;
/*
Hi!

uid:305928 NOIp2025 rp++ DA[star]ZE

Hanasaku.

Nozominozomaretekokoni.

Metetakimonohakoreniari.

Yumetoutsutsutomajiedeha.

Maboroshinokunini,asobugaii.
 */


int n,m;
int x[1000005],y[1000005];

void solve(){
  cin>>n>>m;
  int p=1e18;
  for (int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    p=min(p,x[i]+y[i]);
  }
  sort(x+1,x+1+n);
  x[0]=0;
  int ans=m/p*2;
  for (int i=1;i<=n;i++){
    x[i]+=x[i-1];
    if (m>=x[i])ans=max(ans,i+(m-x[i])/p*2);
  }
  cout<<ans<<"\n";
}
signed main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);

  solve();
  return 0;
}
