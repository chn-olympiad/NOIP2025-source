#include<bits/stdc++.h>

using namespace std;
using E=long long;

int main(){

  freopen("candy.in","r",stdin); freopen("candy.out","w",stdout);

  cin.tie(0),cout.tie(0)->sync_with_stdio(false);

  E n,m;
  cin>>n>>m;
  vector<pair<E,E>> a;
  for(int i=0; i<n; i++){
    int x,y;
    cin>>x>>y;
    a.emplace_back(x,y);
  }

  sort(a.begin(),a.end(),[&](auto &x,auto &y){ return x.first+x.second<y.first+y.second; });

  E ans=0;
  E p=a[0].first+a[0].second;
  sort(a.begin()+1,a.end());
  ans=2*(m/p);
  if(m%p>=a[0].first) ans++;
  for(int i=1; i<a.size(); i++){
    m-=a[i].first;
    E x=i+(m/p)*2;
    if(m%p>=a[0].first) x++;
    ans=max(ans,x);
  }

  cout<<ans<<'\n';

  return 0;
}
