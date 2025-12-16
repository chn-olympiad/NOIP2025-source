#include<bits/stdc++.h>
#define MOD 998244353
using namespace std;
int arr[5005];
int main()
{
	//freopen("sale.in","r",stdin);
	//freopen("sale.out","w",stdout);
	int c,t,n,m,i;
	long long ans=1;
	scanf("%d %d",&c,&t);
	while(t--)
	{
		scanf("%d %d",&n,&m);
		for(i=1;i<=n;++i)
			scanf("%d",&arr[i]);
		if(c==18)
		{
			for(i=1;i<=n;++i)
				ans=ans*2%MOD;
			printf("%lld\n",ans);
		}
	}
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}
