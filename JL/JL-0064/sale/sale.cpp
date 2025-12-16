#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[5090];
int w[5090];
const int mod=998244353;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		int n,m;
		int cnt=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			if(a[i]==a[1])
			{
				cnt++;
			}
		}
		if(cnt==n)
		{
			printf("%lld\n",((int)pow(2,n)%mod-1)%mod);
		}
		else
		{
			puts("0");
		}
	}
	return 0;
}