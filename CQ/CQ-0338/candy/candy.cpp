#include<cstdio>
#include<algorithm>
using namespace std;

#define N 100005
#define int long long

namespace code
{
	int n,m;
	struct candy
	{
		int x,y;
	} candies[N];
	int ans;
	
	signed main()
	{
		scanf("%lld%lld",&n,&m);
		int t=9e18;
		for(int i=1;i<=n;++i)
			scanf("%lld%lld",&candies[i].x,&candies[i].y),
			t=min(t,candies[i].x+candies[i].y);
		sort(candies+1,candies+n+1,[](candy a,candy b){return a.x<b.x;});
		ans=m/t<<1;
		for(int i=1;i<=n;++i)
			if((m-=candies[i].x)>=0)
				ans=max(ans,(m/t<<1)+i);
			else break;
		printf("%lld",ans);
		return 0;
	}
}

signed main()
{
	// freopen("err.txt","w",stderr);
	// freopen("candy1.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	code::main();
	return 0;
}/*
2 10 4 1 3 3
4
*/