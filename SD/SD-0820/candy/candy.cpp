#include <bits/stdc++.h>
using namespace std;
#define N 400010
#define ll long long
int n;
ll m,minn=1e18,s=0,ans=0;
ll a[N],y;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&y);
		minn=min(minn,a[i]+y);
	}
	sort(a+1,a+n+1);
	for (int i=0;i<=n;i++)
	{
		if (s+a[i]>m) break;
		s+=a[i];
		ans=max(ans,i+(m-s)/minn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
