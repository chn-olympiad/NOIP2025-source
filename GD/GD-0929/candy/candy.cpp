#include<bits/stdc++.h>
using namespace std;
using i64=int64_t;
int main()
{
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n,minn=INT_MAX;
  i64 m,ans=0;
  cin>>n>>m;
  vector<int> vis(n);
  vector<pair<int,int>> a(n);
  priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq; 
  for (int i=0;i<n;i++)
  {
    auto &[x,y]=a[i];
    cin>>x>>y;
    pq.emplace(x,i);
    minn=min(minn,x+y);
  }
  while (pq.top().first*2ll<minn&&m>=pq.top().first)
  {
    auto [v,id]=pq.top();
    pq.pop();
    m-=v;
    ans++;
    if (!vis[id]) pq.emplace(a[id].second,id);
    else pq.emplace(a[id].first,id);
    vis[id]^=1;
  }
  ans+=(m/minn)*2;
  m%=minn;
  if (m>=pq.top().first) ans++;
  cout<<ans<<'\n';
}
