#include<bits/stdc++.h>
using namespace std;
using ui64=uint64_t;
int main()
{
   freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n,l,r,q;
  cin>>n;
  vector<int> a(n);
  for (auto &x:a)
    cin>>x;
  cin>>q;
  while (q--)
  {
    ui64 ans=0;
    cin>>l>>r;
    for (int i=0;i<n;i++)
    {
      int res=0,maxn=INT_MIN;
      for (int it1=max(0,i-r+1),it2=it1;it1<=i&&it2<n;it2++)
      {
        res+=a[it2];
        if (it2-it1+1>r)
          res-=a[it1++];
        if (it2-it1+1<=r&&it2-it1+1>=l&&i>=it1&&i<=it2) maxn=max(maxn,res);
        if (res<=0)
        {
          it1=it2+1;
          res=0;
        }
      }
      ans^=(1ull*(i+1)*maxn);
    }
    cout<<ans<<'\n';
  }
}
