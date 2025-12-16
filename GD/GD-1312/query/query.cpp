#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+114;
const unsigned ll M=pow(2,64);
const int inf=0x3f3f3f3f;
int n,a[N],q;
unsigned ll ans;
ll sum[N],maxx[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		memset(maxx,-inf,sizeof maxx);
		ans=0;
		for(int i=l;i<=r;i++)
		{
			for(int j=1;j<=n;j++)
			{
				int k=j+i-1;
				for(int h=j;h<=k;h++)
				{
					maxx[h]=max(maxx[h],sum[k]-sum[j-1]);
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			ll g=(i*maxx[i]%M);
			if(ans)ans^=g;
			else ans=g;
		}
		printf("%lld\n",ans);
	}
	return 0;
}

