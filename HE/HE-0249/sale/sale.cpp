/*
9:40 subA is so simple! but just 4 pts. sad.

12:50 i have a little thought about m=2 sub.
but i have no time.

12:55 i probably know how to do that sub. wuwuwu.
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5005,M=1e4+5,mod=998244353;
int t,n,m,a[N];

int pow2()
{
	int x=2,y=n,res=1;
	while(y>0)
	{
		if(y&1)
		  res=(res*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld",&t);
	scanf("%lld",&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		bool is_subA=1;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			if(i!=1 && a[i]!=a[i-1])
			  is_subA=0;
		}
		if(is_subA) // pls give me 4 pts!
		{
			printf("%lld\n",pow2());
			continue;
		}
		puts("0"); // No. sir.
	}
	return (0.0);
}
