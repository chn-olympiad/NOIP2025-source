#include<bits/stdc++.h>
using namespace std;
const int N=1e5;
#define ll long long
ll n,m,x[N+5],y[N+5],ma,ans;
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  cin>>n>>m;ma=2e9;
  for(int i=1;i<=n;i++){cin>>x[i]>>y[i];ma=min(ma,x[i]+y[i]);}
  sort(x+1,x+n+1);
  ans=m/ma*2;
  for(ll i=1;i<=n;i++){
  m-=x[i];
  if(m>=0){ans=max(ans,i+m/ma*2);}
  }
  cout<<ans<<"\n";
}
