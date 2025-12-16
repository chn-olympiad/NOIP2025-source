#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,a[50005],Q,l,r,f[50005],q[50005],h,t;
ll ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&Q);
	while(Q--)
	{
		scanf("%d%d",&l,&r);
		ans=0;
		for(int i=1;i<=n;i++) f[i]=0;
		for(int i=1;i<=l;i++) f[1]+=a[i];
		for(int i=2;i<=n-l+1;i++)
			f[i]=f[i-1]+a[i+l-1]-a[i-1];
//		for(int i=1;i<=n-l+1;i++) printf("%d ",f[i]);
//		printf("\n");
		h=t=0;
		for(int i=1;i<=n-l+1;i++)
		{
			while(h<t&&f[q[t-1]]<f[i]) t--;
			q[t++]=i;
			while(h<t&&i-q[h]>=l) h++;
			ans^=(1ll*i*f[q[h]]);
		}
		for(int i=n-l+2;i<=n;i++)
		{
			while(h<t&&i-q[h]>=l) h++;
			ans^=(1ll*i*f[q[h]]);
		}
		printf("%lld\n",ans);
	}
	return 0;
}

