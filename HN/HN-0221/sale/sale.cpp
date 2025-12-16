#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int c,t,n,m;
int a[N];
int mod=998244353;
signed main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
   cin>>c>>t;
   while(t--)
   {
       cin>>n>>m;
       for(int i=1;i<=n;i++)
       {
           cin>>a[i];
       }
       cout<<pow(2,n)<<endl;
   }
   return 0;
}
