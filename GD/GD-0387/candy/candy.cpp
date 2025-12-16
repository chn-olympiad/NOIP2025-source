#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100000
int n,m;
int x[N+5],y[N+5],d[N*2+5];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int minn=LONG_LONG_MAX;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	int tot=m/minn;
	int l=m-tot*minn;
	sort(x+1,x+n+1);
	int sum=0;
	int ans=tot*2,now=0,Ans=ans;
	for(int i=1;i<=n;i++)
	{
		sum+=x[i];
		if(sum<=l)
		{
			ans++;
			continue;
		}
		int cnt=(sum-l)/minn;
		if((sum-l)%minn!=0)cnt++;
		if(cnt>n)break;
		ans=max(ans,Ans+i-cnt*2);	
	}
	printf("%lld\n",ans);
}
