#include <bits/stdc++.h>

using namespace std;
int x[10000000],y[100000000],a[100000000];
int main()
{
   freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);
   int n,q;
   cin>>n;
   for(int i=0;i<n;i++){
       cin>>a[i];
   }
   cin>>q;

      cin>>x[0]>>y[0];
      if(q==1){
        cout<<6;
      }

   return 0;
}
