#include<bits/stdc++.h>
using namespace std;
int n;
long long m,x[100005],y[100005],minn=0x3f3f3f3f3f3f3f3f,ans;
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cin>>n>>m;
  for(int i=1;i<=n;i++)cin>>x[i]>>y[i],minn=min(minn,x[i]+y[i]);
  sort(x+1,x+n+1);
  for(int i=0;i<=n;i++)if(m>=x[i])m-=x[i],ans=max(ans,i+2*(m/minn));
  return cout<<ans<<'\n',0;
}
