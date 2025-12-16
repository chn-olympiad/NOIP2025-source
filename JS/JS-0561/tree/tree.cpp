#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;int n,m;
const int maxn=1e4+10;
//int dis[max];
vector<int> g[maxn];
void f()
{
    for(int i=1;i<=n;i++)
    {
        ans+=n-i;
    }
    ans-=2;
    cout<<ans;
}
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
  //  freopen("1.in","r",stdin);
  //  freopen("1.out","w",stdout);
    freopen("tree.out","w",stdout);
   cin>>t;
   while(t--)
   {
       cin>>n>>m;
       for(int i=2;i<=n;i++)
       {
           int tmp;cin>>tmp;
          g[tmp].push_back(i);
       }
       f();
   }
    return 0;
}
