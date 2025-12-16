#include<bits/stdc++.h>
using namespace std;

int n,q;
int a[50001];
int L,R;
long long k[50001];
long long sum[50001];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	memset(a,0,sizeof(a));
	memset(k,0,sizeof(k));
	memset(sum,0,sizeof(sum));
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	for(int j=0;j<q;j++)
	{
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			k[i]=-5000000001;
		}
		scanf("%d %d",&L,&R);
		for(int len=L;len<=R;len++)
		{
			for(int begin=1;begin<=n-len+1;begin++)
			{
				long long temp_sum=sum[begin+len-1]-sum[begin-1];
				for(int i=begin;i<=begin+len-1;i++)
				{
					if(k[i]<temp_sum)
					{
						k[i]=temp_sum;
					}
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			ans=ans^(i*k[i]);
		}
		printf("%llu\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
