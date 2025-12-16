//query
#include<bits/stdc++.h>
#define pii pair<int,int>
#define f(a) a.first
#define s(a) a.second 
using ll=long long;
using namespace std;
/*
还能怎么样，前缀和暴力啊。 
咋这也调不过啊，我是废物吗？ 
*/

ll p[50005];

int main()
{
	//printf("%lld\n",1<<64);意思是自然溢出就可以 
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	__int128 kkk= 18446744073709551616;
	int n;
	scanf("%d",&n);
	for(int i = 1;i <= n;i++)
	{
		scanf("%lld",&p[i]);
		p[i] = p[i-1]+p[i];
	}
	int m;
	scanf("%d",&m);
	while(m--)
	{
		int L, R;
		scanf("%d %d",&L,&R);
		ll ans = 0;
		for(int k = 1;k <= n;k++)
		{
			ll op = -1e18;
			for(int len = L;len <= R;len++)
			{
				for(int l = k-len+1;l<=k;l++)
				{
					int r = min(l+len-1,n);
					op = max(op,p[r]-p[l-1]);
				}
			}
			if(op < 0ll)op=(__int128)(kkk-op)/*,printf("op<0 op=%lld\n",op)*/;
			ans ^= op*k;
			//printf("op=%lld\n",op); 
		}
		printf("%lld\n",ans);
	}
	return 0;
}
