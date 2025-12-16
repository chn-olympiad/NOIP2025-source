//The top of Human's Ranking:Lucky Seven.
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int n,m,x,y;
int cnt,sum=0,minn=1e18,ans=0,sx,sy;
int op[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i,j;
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x,&y);
		if(minn>x+y)
		{
			minn=x+y;
			sx=x;sy=y;
		}
		op[i]=x;
	}
	sort(op+1,op+n+1);
	for(i=1;i<=n;i++)
	{
		sum+=op[i];cnt=i;
		if(sum>m)break;
		cnt+=(m-sum)/(sx+sy)*2;
		ans=max(ans,cnt);
	}
	printf("%lld",ans);
	return 0;
}
