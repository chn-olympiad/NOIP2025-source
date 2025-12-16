#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N=50005;
int c,t,n,m;
ll p=998244353;
ll a[N];
ll quick(ll a,ll b)
{
    ll ans=1,base=a;
    while(b>0)
    {
       if(b&1) ans=ans*base%p;
       base=base*base%p;
       b>>=1;
    }
    return ans;
}
int main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
   scanf("%d%d",&c,&t);
   while(t--)
   {
     scanf("%d%d",&n,&m);
     for(int i=1;i<=n;i++)
       scanf("%lld",&a[i]);
     cout<<quick(2,n)<<endl;
   }
   return 0;
}


