#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,inf=2e9;
int n,m,x[N],y[N],mn,sum[N]; 
bool check(int cnt){
  for(int i=0;i<=min(n,cnt);i++){
    if((cnt-i)%2==0 && sum[i]+(cnt-i)/2*mn<=m) return true;
  }
  return false;
}
signed main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>n>>m;
  mn=inf;
  for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    mn=min(mn,x[i]+y[i]);
  }
  sort(x+1,x+n+1);
  for(int i=1;i<=n;i++) sum[i]=sum[i-1]+x[i];
  int l=1,r=m;
  while(l<r){
    int mid=(l+r+1)>>1;
    if(check(mid)) l=mid;
    else r=mid-1;
  }
  cout<<l<<'\n';
  cerr<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";
  return 0;
}