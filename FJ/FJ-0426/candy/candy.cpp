#include <bits/stdc++.h>
#define endl "\n"
#define ll long long
#define MAXN 100005
using namespace std;
ll sum[MAXN],m,n,price_1[MAXN],price_2[MAXN],f[MAXN],sum_pre[MAXN];
ll dfs(ll kind,ll used,ll count)
{
	//kind指种类，used指使用的钱数,count指当前种类购买了几个糖果 
	sum[kind] = count;
	sum_pre[kind] = sum[kind] + sum_pre[kind - 1];
	if(used > m)
	{
		/*ll ans = 0;
		for(int i = 1 ; i <= kind ; i++)
		{
			ans += sum[i];
		}*/
		return sum_pre[kind] - 1;
	}
	if(kind > n)
	{
		/*ll ans = 0;
		for(int i = 1 ; i <= n ; i++)
		{
			ans += sum[i];
		}*/
		return sum_pre[kind - 1];
	}
	if(sum_pre[kind] < f[used])
	{
		return f[used];
	}
	else
	{
		f[used] = sum_pre[kind];
	}
	if((count + 1) % 2 == 1)
	{
		//printf("%lld %lld %lld %lld\n",kind,used,count,sum_pre[kind]);
		return max(dfs(kind,used + price_1[kind],count + 1),dfs(kind + 1,used,0));
	}
	else
	{
		//printf("%lld %lld %lld %lld\n",kind,used,count,sum_pre[kind]);
		return max(dfs(kind,used + price_2[kind],count + 1),dfs(kind + 1,used,0));
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1 ; i <= n ; i++)
	{
		scanf("%lld%lld",&price_1[i],&price_2[i]);
	}
	printf("%lld",dfs(1,0,0));
	return 0;
}
