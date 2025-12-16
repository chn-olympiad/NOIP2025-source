#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
int x[N],y[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int minn=1e18;
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int ans=0,cnt=0;
	x[0]=0;
	for (int i=0;i<=n;i++)
	{
		cnt+=x[i];
		ans=max(ans,(m-cnt)/minn*2ll+i);
	}
	printf("%lld",ans);
	return 0;
}
