#include<bits/stdc++.h>
using namespace std;
long long a[200011];
long long b[200011];
long long c[200011];
long long d[200011];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		c[i]=a[i]+b[i];
		d[i]=a[i];
	}
	sort(c+1,c+n+1);
	sort(d+1,d+n+1);
	long long sum=0;
	long long ans=0;
	for(int i=0;i<=n;i++)
	{
		sum+=d[i];
		if(sum>m)break;
		ans=max(ans,(long long)i+((m-sum)/c[1])*2LL);
	}
	printf("%lld\n",ans);
	return 0;
}
