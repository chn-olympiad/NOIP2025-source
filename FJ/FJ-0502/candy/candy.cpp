#include<bits/stdc++.h>
using namespace std;
struct node {
  int x,y;
  int operator<(const node other) const{
    return x+y<other.x+other.y;
  }
};
int n,special;
long long m,ans;
long long f[1005][10005];
node sweets[100005];
long long dfs(int k,long long money) {
  if(f[k][money]>-1)
    return f[k][money];
  if(k==0)
    return f[k][money]=0;
  long long res=0;
  for(int i=0;;i++) {
    long long price=1ll*(i>>1)*(sweets[k].x+sweets[k].y)+(i%2)*sweets[k].x;
    if(price>money)
      break;
    res=max(res,i+dfs(k-1,money-price));
  }
  return f[k][money]=res;
}
int main() {
  freopen("candy.in","r",stdin);
  freopen("candy.out","w+",stdout);
  ios::sync_with_stdio(0);
  cout.tie(0);
  cin>>n>>m;
  special=true;
  for(int i=1;i<=n;i++) {
    cin>>sweets[i].x>>sweets[i].y;
    if(sweets[i].x^sweets[i].y)
      special=0;
  }
  if(special) {
    partial_sort(sweets+1,sweets+n+1,sweets+n+1);
    ans=m/(sweets[1].x+sweets[1].y);
    m-=(ans*(sweets[1].x+sweets[1].y));
    ans<<=1;
    if(m>=sweets[1].x)
      ans++;
    cout<<ans<<'\n';
  }
  else {
    memset(f,-1,sizeof f);
    cout<<dfs(n,m)<<'\n';
  }
}

