#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+5;
ll n,m,mn=LONG_LONG_MAX,tmp,swq;
struct Crystal{
  ll x,y;
  bool operator<(const Crystal t)const{
    return x<t.x;
  }
}a[N];
bool check(ll x){
  ll s=0;
  for(ll i=0;i<=n;i++){
    if(i)s+=a[i].x;
    if((x-i)%2)continue;
    if((x-i)/2<=(m-s)/mn)return 1;
  }
  return 0;
}
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>n>>m;
  for(ll i=1;i<=n;i++){
    cin>>a[i].x>>a[i].y;
    mn=min(mn,a[i].x+a[i].y);
  }
  sort(a+1,a+n+1);
  ll l=1,r=1e18;
  while(l<=r){
    ll mid=(l+r)>>1;
    if(check(mid))l=mid+1;
    else r=mid-1;
  }
  cout<<r;
  return 0;
}

// 2025/11/29 9:18