#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
struct candy
{
	ll v , w;
	int id;
	bool operator < (const candy &y) const
	{
		return v * y.w < y.v * w;
	}
} a[200005];
bool flag[200005];
int y[200005];
int main()
{
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	int n; ll m; scanf("%d%lld" , &n , &m);
	int k = 0;
	for (int i = 1; i <= n; i++)
	{
		int x; scanf("%d%d" , &x , &y[i]);
		a[++ k] = {x + y[i] , 2 , i};
		a[++ k] = {x , 1 , i};
	}
	sort(a + 1 , a + k + 1);
	ll ans = 0;
	for (int i = 1; i <= k; i++)
	{
		if (a[i].w == 2) ans += m / a[i].v * 2 , m %= a[i].v;
		else if (a[i].v <= m) flag[a[i].id] = true , ans ++ , m -= a[i].v;
	}
	if (m)
	{
		sort(y + 1 , y + n + 1);
		for (int i = 1; i <= n; i++)
			if (flag[i] && y[i] <= m) ans ++ , m -= y[i];
	}
	printf("%lld\n" , ans);
	return 0;
}
