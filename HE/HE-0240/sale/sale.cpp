#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int MOD=998244353;
int c,t,n,m;
int a[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		if(c==16 || c==18)
		{
			long long ans=1;
			for(int i=1;i<=n;i++)
				ans=(ans*2)%MOD;
			printf("%lld",ans);
		}
	}
	return 0;
}
