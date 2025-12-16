#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,m;
long long a[N],k[N],sum[N],q[N];
unsigned long long ans;
void csh()
{
	ans=0;
	for(int i=1;i<=n;i++)
	k[i]=-0x3f3f3f3f;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	scanf("%lld",&a[i]);
	scanf("%d",&m);
	for(int i=1;i<=m;i++)
	{
		csh();
		int l,r;
		scanf("%d%d",&l,&r);
		for(int len=l;len<=r;len++)
		{
			int h=1,t=0;
			sum[0]=0ll;
			for(int i=1;i<len;i++)
			sum[0]+=a[i];
			for(int i=1;i<=n-len+1;i++)
			sum[i]=sum[i-1]-a[i-1]+a[i+len-1];
			for(int i=1;i<=n;i++)
			{
				while(h<=t&&q[h]<=i-len)
				++h;
				if(i<=n-len+1)
				{
					while(h<=t&&sum[q[t]]<=sum[i])
					--t;
					q[++t]=i;
				}
				k[i]=max(k[i],sum[q[h]]);
			}
		}
		for(int i=1;i<=n;i++)
		ans^=(unsigned long long)k[i]*i;
		printf("%llu\n",ans);
	}
	return 0;
}
