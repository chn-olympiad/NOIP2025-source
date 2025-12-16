#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5005;
const ll M=998244353;
ll c,T,n,m,a[N];
namespace case1{
  struct Node{
    int a,w;
    bool operator<(const Node t)const{
      return a*(3-w)==t.a*(3-t.w)?a>t.a:a*(3-w)>t.a*(3-t.w);
    }
  }tmp[N];
  ll dp[N];
  void solve(){
    ll ans=0;
    for(ll s=0;s<(1<<n);s++){
      for(ll i=0;i<=m;i++)dp[i]=0;
      for(ll i=1;i<=n;i++){
        tmp[i].a=a[i];
        tmp[i].w=(s>>(i-1)&1)+1;
      }
      sort(tmp+1,tmp+n+1);
      dp[0]=0;
      for(ll i=1;i<=n;i++){
        for(ll j=m;j>=tmp[i].w;j--)
          dp[j]=max(dp[j],dp[j-tmp[i].w]+tmp[i].a);
      }
      ll swq=0,cur=m;
      for(ll i=1;i<=n;i++){
        if(cur>=tmp[i].w){
          swq+=tmp[i].a;
          cur-=tmp[i].w;
        }
      }
      ans+=(swq==max(dp[m],dp[m-1]));
    }
    cout<<ans%M<<"\n";
  }
}
namespace case2{
  void solve(){
    ll t=1;
    for(ll i=1;i<=n;i++)t=(t*2)%M;
    cout<<t<<"\n";
  }
}
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>c>>T;
  while(T--){
    cin>>n>>m;
    bool tag1=1;
    for(ll i=1;i<=n;i++){
      cin>>a[i];
      tag1&=(a[i]==a[i-1]||i==1);
    }
    if(c<=5)case1::solve();
    else if(tag1)case2::solve();
  }
  return 0;
}

// 2025/11/29 12:26