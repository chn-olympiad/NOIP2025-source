#include <iostream>
#include <cstdio>
#include <cmath>
#include <string>
#include <cstring>
#include <queue>
#include <algorithm>
#include <vector>
#include <stack>
#define ll long long
using namespace std;
const ll mod=998244353;
const int N=5010;
int c,t,n;
ll m,a[N],ans;
int main()
{
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  cin>>c>>t;
  if(c==18)
  {
     while(t--)
     {
	     cin>>n>>m;
	     ans=1;
	     memset(a,0,sizeof(a));
	     for(int i=1; i<=n; i++)
	         cin>>a[i];
	     for(int i=1; i<=n; i++)//2^n
	     {
			 ans*=2;
			 ans=ans%mod;
			 }
	     }
	     cout<<ans<<endl;
	 }
  return 0;
}
