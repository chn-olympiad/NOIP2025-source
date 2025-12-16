#include<bits/stdc++.h>
using namespace std;
#define N 50009
#define lu unsigned long long
#define ll long long
lu ans;
ll n,q,l,r,a[N],sum[N],fg;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	scanf("%lld",&q);
	while(q--)
	{
		fg=0;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++)
		{
			ll ret=-0x3f3f3f3f3f3f3f3f;
			for(int k=l;k<=r;k++)
			for(int j=max(1,i-k+1);j<=min(1ll*i,n-k+1);j++)
			{
				//printf("%lld %lld %lld\n",j,j+k-1,sum[j+k-1]-sum[j-1]);
				ret=max(ret,sum[j+k-1]-sum[j-1]);
			}	
			//printf("%lld %lld\n",i,ret);
			if(fg==0) fg==1,ans=ret*1ull*i;
			else ans^=ret*1ull*i;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
