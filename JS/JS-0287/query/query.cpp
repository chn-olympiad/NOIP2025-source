#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5e4+5;
ll n,q,a[N],L[N],R[N];
namespace case1{
  ll s[N],rmq[3005][3005];
  void solve(){
    for(ll i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(ll i=0;i<=n;i++){
      rmq[i][i]=s[i];
      for(ll j=i+1;j<=n;j++)
        rmq[i][j]=min(rmq[i][j-1],s[j]);
    }
    for(ll t=1;t<=q;t++){
      ull ans=0;
      for(ll i=1;i<=n;i++){
        ll swq=LONG_LONG_MIN;
        for(ll j=max(i,L[t]);j<=i+R[t]-1&&j<=n;j++){
          ll l=min(j-L[t],i-1),r=max(j-R[t],0LL);
          swq=max(swq,s[j]-rmq[r][l]);
        }
        ans^=(ull)i*(ull)swq;
      }
      cout<<ans<<"\n";
    }
  }
}
namespace case2{
  ll s[N],que[N],hd,tl;
  void solve(){
    for(ll i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(ll t=1;t<=q;t++){
      ull ans=0;
      hd=tl=1,que[hd]=L[t];
      for(ll i=1;i<=n;i++){
        if(hd<=tl&&que[hd]<i)hd++;
        ans^=(ull)i*(ull)(s[que[hd]]-s[que[hd]-L[t]]);
        if(i+L[t]>n)continue;
        while(hd<=tl&&s[que[tl]]-s[que[tl]-L[t]]<=s[i+L[t]]-s[i])tl--;
        que[++tl]=i+L[t];
      }
      cout<<ans<<"\n";
    }
  }
}
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>n;
  for(ll i=1;i<=n;i++)cin>>a[i];
  bool tag1=1,tag2=1;
  cin>>q;
  for(ll i=1;i<=q;i++){
    cin>>L[i]>>R[i];
    tag1&=(L[i]==R[i]);
    tag2&=(R[i]<=32);
  }
  if(n<=3000)case1::solve();
  else if(tag1)case2::solve();
  // if(tag2)solve2();
  return 0;
}

// 2025/11/29 11:44