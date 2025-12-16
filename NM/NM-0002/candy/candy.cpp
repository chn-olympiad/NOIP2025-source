#include<iostream>
#include<algorithm>
#include<queue>
using ll=long long;
const int sz=1e5+10;
ll a[sz],b[sz];
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int n;
  ll m;
  std::cin>>n>>m;
  for(int i=1;i<=n;i++)std::cin>>a[i]>>b[i],b[i]+=a[i];
  std::sort(a+1,a+n+1);
  std::sort(b+1,b+n+1);
  ll ans=m/b[1]*2;
  for(int i=1;i<=n;i++)m-=a[i],ans=std::max(ans,i+m/b[1]*2);
  std::cout<<ans<<"\n";
  return 0;
}