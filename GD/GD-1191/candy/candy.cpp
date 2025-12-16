#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100015],minpair=1e15,size,had,ans,ptr;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int nxt;
		scanf("%lld%lld",&a[i],&nxt);
		minpair=min(minpair,a[i]+nxt);
	}
	sort(a+1,a+n+1);
	had=m/minpair;// count pair
	size=had*minpair;
	ans=had*2;
	had++;size+=minpair;
	while(had--)// throw last pair
	{
		size-=minpair;
		while(size<=m&&ptr<=n)//push lonely candies
			size+=a[++ptr];
		size-=a[ptr--];
		ans=max(ans,had*2+ptr);
	}
	cout<<ans;
	return 0;
}
