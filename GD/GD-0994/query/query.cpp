#include<bits/stdc++.h>
using namespace std;
long long n,q,l,r,a[50005],sum[50005],h[50005],ans[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%lld",&q);
	while(q--)
	{
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		
		for(int i=1;i<=n;i++)
		{
			long long lst=-1e18;
			for(int j=min(n,i+r-1);j>=i;j--)
			{
				long long p=sum[j]-sum[i-1];
				if(j>=i+l-1)
				{
					lst=max(lst,p);
				}
				ans[j]=max(ans[j],lst);
			}
		}
		
		unsigned long long sum=0;
		for(int i=1;i<=n;i++)
		{
			sum^=(unsigned long long)i*(unsigned long long)ans[i];
		}
		printf("%llu\n",sum);
	}
	return 0;
}
