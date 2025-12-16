#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
const ll mo=998244353;
int a[5005];
int main()
{
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);	
  int T;	
  cin>>T;
  while(T--)
  {
   int n,m;
   int i,j;
   ll ans=1;
   cin>>n>>m;
   bool b=0;
   for(i=1;i<=n;i++)
   {
    cin>>a[i];
    if(i>=2&&a[i]!=a[i-1])  b=1;
   }
    for(i=1;i<=n;i++)	
    ans=ans*2%mo;
    cout<<ans<<'\n';
    break;
  }	
	
return 0;	
} 
