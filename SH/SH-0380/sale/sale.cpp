#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
int c , n , m , a[5005];
ll ans , f[5005];
struct node
{
	int v , w;
	bool operator < (const node &y) const
	{
		if (v * y.w != y.v * w) return v * y.w > y.v * w;
		return w > y.w;
	}
} b[5005] , d[5005];
ll exp(ll x , int y)
{
	ll ret = 1;
	while (y)
	{
		if (y & 1) ret = ret * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ret;
}
void dfs(int id)
{
	if (id == n + 1)
	{
		copy(d + 1 , d + n + 1 , b + 1);
		sort(b + 1 , b + n + 1);
		int m2 = m;
		ll sum = 0;
		for (int i = 1; i <= n && m2; i++)
			if (m2 >= b[i].w) m2 -= b[i].w , sum += b[i].v;
		memset(f , 0 , sizeof(f));
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= b[i].w; j--) f[j] = max(f[j] , f[j - b[i].w] + b[i].v);
		if (sum == f[m]) ans ++;
		return;
	}
	d[id] = {a[id] , 1};
	dfs(id + 1);
	d[id] = {a[id] , 2};
	dfs(id + 1);
}
void solve()
{
	scanf("%d%d" , &n , &m);
	for (int i = 1; i <= n; i++) scanf("%d" , &a[i]);
	if (c == 18)
	{
		printf("%lld\n" , exp(2 , n));
	}
	else if (c <= 5)
	{
		ans = 0;
		dfs(1);
		printf("%d\n" , ans);
	}
	else if (m == 2)
	{
		int maxn = 0 , max2 = 0 , cnt = 1;
		for (int i = 1; i <= n; i++)
		{
			if (a[i] > maxn) maxn = a[i] , max2 = maxn , cnt = 1;
			else if (a[i] == maxn) cnt ++;
		}
		if (max2 <= max1 / 2) printf("%lld\n" , exp(2 , n));
		else printf("%lld\n" , exp(2 , n - 1));
	}
}
int main()
{
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	int t; cin >> c >> t;
	while (t --) solve();
	return 0;
}
