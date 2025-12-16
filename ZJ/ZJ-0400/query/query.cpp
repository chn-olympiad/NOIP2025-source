#include<bits/stdc++.h>
using namespace std;
int n,a[50001],q,l,r,head,tail;
long long ans[50001],s[50001],tmp[50001];
unsigned long long mod=(1<<63),sum[50001];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int i;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		for(i=1;i<=n;i++)
		{
			ans[i]=-1e10;
			sum[i]=0;
		}
		scanf("%d%d",&l,&r);
		unsigned long long cnt;
		if(l==r)
		{
			head=1;
			tail=0;
			ans[n]=s[n]-s[n-l];
			for(i=n-1;i>=n-l+1;i--)
			{
				if(i-l<0)
				{
					break;
				}
				ans[i]=max(ans[i+1],s[i]-s[i-l]);
			}
			for(i=1;i<n-l+1;i++)
			{
				while(head<=tail)
				{
					if(s[i+l-1]-s[i-1]>=tmp[tail])
					{
						tail--;
					}
					else
					{
						break;
					}
				}
				tail++;
				tmp[tail]=s[i+l-1]-s[i-1];
				while(head<i-l+1)
				{
					head++;
				}
				ans[i]=tmp[head];
			}
			if(ans[1]<0)
			{
				sum[1]=(unsigned long long)ans[1]+mod+mod;
			}
			else
			{
				sum[1]=ans[1];
			}
			cnt=sum[1];
			for(i=2;i<=n;i++)
			{
				if(ans[i]<0)
				{
					sum[i]=(unsigned long long)ans[i]*i+mod+mod;
				}
				else
				{
					sum[i]=ans[i]*i;
				}
				cnt=cnt^sum[i];
			}
			cout<<cnt;
			puts("");
		}
	}
	return 0;
}
