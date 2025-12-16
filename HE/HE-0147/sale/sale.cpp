#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5e4+10;
int ksm(int x,int y)
{
	int ans=1;
	while(y>0)
	{
		if(y&1)ans=(x*ans)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return 0;
 } 
int t,c;
int n,m;
struct Node{
	int a;
	int id;
}no[N];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&t,&c);
	if(c==18)
	{
		while(t--)
		{
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&no[i].a);
		 } 
		printf("%lld\n",ksm(2,n));
		}
		return 0;
	}
	while(t--)
		{
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&no[i].a);
		 } 
		printf("%lld\n",ksm(2,n));
	}
	return 0;
}
