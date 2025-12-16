#include<bits/stdc++.h>
using namespace std;
unsigned long long mod=998244353;
int l[100];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&l[i]);
		unsigned long long ans=1;
		for(int i=1;i<=n;i++,ans=(ans<<1)%mod);
		printf("%llu\n",ans);
	}
	return 0;
}
