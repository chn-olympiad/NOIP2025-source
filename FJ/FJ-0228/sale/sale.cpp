#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod =  998244353;
ll __, _, n, m, *a, sum = 1; 
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld%lld", &__, &_);
	for (ll ___ = 1; ___ <= _; ___ ++)
	{
		scanf("%lld%lld", &n, &m);
		a = new ll[n + 1]();
		for (ll i = 1; i <= n; ++ i)
			scanf("%lld", &a[i]);
		sort(a + 1, a + n + 1, greater<ll>());
		for (ll i = 1; i <= n; ++ i)
			sum = (sum << 1) % mod;
		if (m == n * 2 - 1 || (m == n * 2 - 2 && a[n] <= a[n - 1] / 2))
			printf("%lld\n", sum);
		if (m == n * 2 - 2 && a[n] > a[n - 1] / 2)
			printf("%lld\n", sum - 1 < 0 ? mod - 1 : sum - 1);
		delete[] a;
	}
	return 0;
}
