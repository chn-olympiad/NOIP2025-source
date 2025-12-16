#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int kMaxN=2e5+100;

int n,x[kMaxN],y[kMaxN];
ll m,ans,mi=1e18;

int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  cin>>n>>m;
  for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i],mi=min(mi,1ll*x[i]+y[i]);
  }
  sort(x+1,x+n+1);
  for(int i=0;i<=n;i++){
    m-=x[i];
    if(m<0){
      break;
    }
    ans=max(ans,m/mi*2+i);
  }
  cout<<ans;
  return 0;
}