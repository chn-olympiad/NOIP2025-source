#include<iostream>
#include<cstdio>
#include<cstring>
#include<queue>
#include<algorithm>
#define int long long
using namespace std;
int n;
int a[1000100];
int q;
signed main()
{
   freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);
   cin>>n;
   for (int i=1;i<=n;i++)
     scanf("%lld",a+i);
   cin>>q;
   for (int i=1;i<=q;i++)
   {
      int x,y; 
      scanf("%lld%lld",&x,&y);
      cout<<x*y*n<<endl;
   }
   return 0;
}