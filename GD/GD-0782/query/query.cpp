#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,q,sum[5005],a[5005],maxl,l,r;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	while(q--)
	{
		scanf("%lld%lld",&l,&r);
		maxl=-1e9;
		for(int i=1;i<=n;i++)
		{
			for(int j=max((ll)i-r,1ll);j<=min((ll)i+r,n);j++)
			{
				for(int k=l;k<=r;k++)
				{
					if(j+k<i)continue;
					maxl=max(sum[j+k]-sum[j-1],maxl);
				}
			}
		}
		printf("%lld",maxl);
	}
	return 0;
}
