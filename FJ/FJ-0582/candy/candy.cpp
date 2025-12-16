#include<iostream>
#include<algorithm>
using namespace std;
int n;
long long m,ans,dp[10005],Min=(1ll<<60),s[100005];
struct _candy
{
	long long x,y;
	const bool operator<(const _candy &o)const
	{
		return x<o.x;
	}
}a[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+a[i].x;
		Min=min(Min,a[i].x+a[i].y);
	}
	for(int i=0;i<=n;i++)
	{
		if(s[i]<=m)
			ans=max(ans,i+(m-s[i])/Min*2);
		else
			break;
	}
	printf("%lld",ans);
	return 0;
}
