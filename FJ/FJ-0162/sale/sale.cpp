#include<bits/stdc++.h>
using namespace std;
const int modd=998244353;
long long qpow(long long a,int b)
{
	long long tot=1,k=a;
	while(b)
	{
		if(b&1) tot=(tot*k)%modd;
		b>>=1;
		k=(k*k)%modd;
	}
	return tot;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,m,a[11000];
		long long ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		ans=qpow(2,n);
		printf("%lld\n",ans);
	}
	return 0;
}
