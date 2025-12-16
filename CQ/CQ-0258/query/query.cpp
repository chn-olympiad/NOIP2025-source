#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const ll N = 5e4 + 5;
const ll M = 20;
const ll INF = 1e15;

ll arr[N],n;
ll st[M][N];
ll LOG[N];
ll getans(ll l,ll r)
{
	ll j = LOG[r - l + 1];
	return min(st[j][l],st[j][r - (1 << j) + 1]);
}
int main(void)
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	LOG[0] = -1;
	for(ll i = 1;i <= N - 2;i++)
		LOG[i] = LOG[i >> 1] + 1;
	scanf("%lld",&n);
	for(ll i = 1;i <= n;i++)
	{
		scanf("%lld",arr + i);
		arr[i] += arr[i - 1];
	}
	for(ll i = 0;i <= n;i++)
		st[0][i] = arr[i];
	for(ll j = 1;j <= LOG[n];j++)
	{
		ll i = 0;
		for(;i + (1 << j - 1) <= n;i++)
			st[j][i] = min(st[j - 1][i],st[j - 1][i + (1 << j - 1)]);
		for(;i <= n;i++)
			st[j][i] = st[j - 1][i];
	}
	ll q;
	scanf("%lld",&q);
	while(q--)
	{
		ll l,r;
		scanf("%lld%lld",&l,&r);
		ll ans = 0;
		for(ll i = 1;i <= n;i++)
		{
			ll res = -INF;
			for(ll j = max(i,l);j <= n && j - r < i;j++)
			{
				res = max(res,arr[j] - getans(max(0LL,j - r),min(j - l,i - 1)));
//				printf("GET %lld %lld with %lld\n",max(0LL,j - r),min(j - l,i - 1),arr[j]);
			}
//			printf("%lld:%lld\n",i,res);
			ans = ans ^ ((ull)(i * (ull)res));
		}
//		printf("\n");
		printf("%llu\n",ans);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
