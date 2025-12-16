#include<bits/stdc++.h>
using namespace std;
int main()
{
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin>>t;
  while (t--)
  {
    int n,m,now=-1,ans=0;
    cin>>n>>m;
    vector<int> val(n+1),id(n);
    vector<vector<int>> g(n+1);
    vector<pair<int,int>> a(n+1);
    for (int i=2,f;i<=n;i++)
    {
      cin>>f;
      g[i].push_back(f);
      g[f].push_back(i);
    }
    auto dfs=[&](auto &self,int u,int fa)->void
    {
      id[++now]=u;
      auto &[l,r]=a[u];
      l=now;
      for (auto v:g[u])
        if(v!=fa) self(self,v,u);
      r=now;
    };
    dfs(dfs,1,0);
    auto calc=[&](auto &self,int now)->void
    {
      if (now==n)
      {
        int res=0;
        for (int i=1;i<=n;i++)
        {
          auto [l,r]=a[i];
          vector<int> b(r-l+1);
          for (int i=l;i<=r;i++)
            b[i-l]=val[id[i]];
          sort(b.begin(),b.end());
          int mex=0;
          for (auto x:b)
            if (x==mex) mex++;
          res+=mex;
        }
        ans=max(ans,res);
        return;
      }
      for (int i=0;i<=n;i++)
      {
        val[now]=i;
        self(self,now+1);
      }
    };
    calc(calc,0);
    cout<<ans<<'\n';
  }
}
