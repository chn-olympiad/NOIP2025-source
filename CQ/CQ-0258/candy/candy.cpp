#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll N = 1e5 + 5;

struct Node{
	ll x,y;
	ll sum;
}arr[N],op[N];
ll n,m;
bool cmp1(const Node& A,const Node& B)
{
	return A.x < B.x;
}
bool cmp2(const Node& A,const Node& B)
{
	return A.sum < B.sum;
}
int main(void)
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i = 1;i <= n;i++)
	{
		scanf("%lld%lld",&arr[i].x,&arr[i].y);
		arr[i].sum = arr[i].x + arr[i].y;
		op[i] = arr[i];
	}
	sort(arr + 1,arr + n + 1,cmp1);
	sort(op + 1,op + n + 1,cmp2);
	ll s = 0;
	ll ans = 0;
	for(ll i = 0;i <= n;i++)
	{
		s += arr[i].x;
		ll r = m - s;
		if(r < 0)
			break;
		ll res = i;
		for(ll j = 1;j <= n;j++)
		{
			if(op[j].sum > r)
				break;
			res += r / op[j].sum * 2;
			r %= op[j].sum;
		}
		ans = max(ans,res);
	}
	printf("%lld\n",ans);
	return 0;
}
