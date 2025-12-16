#include<bits/stdc++.h>
using namespace std;
using i64=int64_t;
constexpr int mod=998244353;
int main()
{
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int c,t;
  cin>>c>>t;
  while (t--)
  {
    int n,m;
    i64 sum=0;
    cin>>n>>m;
    vector<int> a(n);
    for (auto &x:a)
      cin>>x;
    if (c<=6)
    {
      int ans=0;
      for (int s=0;s<(1<<n);s++)
      {
        i64 res=0;
        vector<int> val(n);
        vector<i64> dp(m+1);
        priority_queue<tuple<int,int,int>> pq;
        for (int i=0;i<n;i++)
        {
          if ((s>>i)&1)
          {
            val[i]=2;
            pq.emplace(a[i],a[i],-i);
          }
          else
          {
            val[i]=1;
            pq.emplace(2*a[i],a[i],-i);
          }
        }
        int tmp=m;
        while (!pq.empty())
        {
          auto [_,__,id]=pq.top();
          pq.pop();
          if (tmp<val[-id]) continue;
          res+=a[-id];
          tmp-=val[-id];
        }
        for (int i=0;i<n;i++)
          for (int j=m;j>=val[i];j--)
            dp[j]=max(dp[j],dp[j-val[i]]+a[i]);
        if (dp[m]==res) ans++;
      }
      cout<<ans<<'\n';
    }
    else if (c==18)
    {
      auto qpow=[&](int a,int b)
      {
        int res=1;
        for (;b;b>>=1,a=1ll*a*a%mod)
          if (b&1) res=1ll*res*a%mod;
        return res;
      };
      cout<<qpow(2,n)<<'\n';
    }
  }
}
