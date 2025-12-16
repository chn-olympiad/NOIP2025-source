#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100005],b=1e18,ans,i;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++)
	{
		int x;
		scanf("%lld%lld",&a[i],&x);
		b=min(b,a[i]+x);
	}
	sort(a+1,a+n+1);
	ans=m/b*2;
	for(i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)break;
		ans=max(ans,i+m/b*2);
	}
	printf("%lld",ans);
	return 0;
}
/*OUT*/
/*
T2三个小时没做出来，不知道错哪了。 
T3T4不想写了，也没必要写了。 
我大概是被诅咒了，昨天晚上睡觉时喉咙就痛，今早更痛了，不过又好了一些，但是头却晕了。
去年的时候得了水痘，今年感冒，真是无奈。省一肯定没了。 
*/
