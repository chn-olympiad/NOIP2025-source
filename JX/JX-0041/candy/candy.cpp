#include<bits/stdc++.h>
using namespace std;
#define int long long
const signed N=200005;
int n,m,a[N][2],ans,mx;
bool v[N];
signed main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  cin>>n>>m,mx=0x3f3f3f3f3f3f3f3f;
  for(int i=1;i<=n;i++)cin>>a[i][0]>>a[i][1],mx=min(mx,a[i][0]+a[i][1]);
  for(int i=1;i<=n;i++)if(a[i][0]*2ll<mx&&a[i][0]<=m)m-=a[i][0],ans++,v[i]^=1;
  ans+=m/mx*2,m%=mx;
  for(int i=1;i<=n;i++)if(v[i]&&m+a[i][0]>=mx)m=m+a[i][0]-mx,ans++,v[i]^=1;
  for(int i=1;i<=n;i++)if(a[i][v[i]]<=m)m-=a[i][v[i]],ans++;
  cout<<ans<<'\n';
  return 0;
}
// N=?
// i/j,n/m
