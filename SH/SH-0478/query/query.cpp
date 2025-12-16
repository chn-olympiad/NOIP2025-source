#include<bits/stdc++.h>
#define MOD 1<<64
using namespace std;
int arr[50005];
long long sum[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,u,i,j,k,l,r;
	long long s,as,ans;
	scanf("%d",&n);
	for(i=1;i<=n;++i)
	{
		scanf("%d",&arr[i]);
		sum[i]=sum[i-1]+arr[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		scanf("%d %d",&l,&r);
		ans=0;
		for(i=1;i<=n;++i)
		{
			as=INT_MIN;
			for(j=l;j<=r;++j)
			{
				for(k=max(i,j);k<=min(i+j-1,n);++k)
					as=max(as,sum[k]-sum[k-j]);
			}
			as*=i;
			if(as<0)
				as+=LONG_LONG_MAX;
			ans^=as;
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
