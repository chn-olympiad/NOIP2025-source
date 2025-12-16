#include <bits/stdc++.h>
typedef long long ll;
const int N = 1e5 + 5;

int n; ll m; int vis[N];
struct Node { ll a, b; } num[N];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; ++i) 
		scanf("%lld%lld", &num[i].a, &num[i].b);
	std::sort(num + 1, num + 1 + n, [](Node x, Node y){ 
		return x.a + x.b == y.a + y.b ? x.a < y.a : x.a + x.b < y.a + y.b; });
	ll mn = 2e18;
	for (int i = 2; i <= n; ++i)
		mn = std::min(std::min(mn, num[i].a), num[i].b);
	ll a = num[1].a, b = num[1].b;
	if (std::max(num[1].a, num[1].b) <= mn) {
		ll ans = m / (num[1].a + num[1].b) * 2;
		m -= m / (a + b) * (a + b);
		if (m >= num[1].a) ++ans;
		printf("%lld", ans);
		return 0;
	}
//	printf("%lld %lld\n", a, b);
	ll ans = 0;
	std::sort(num + 1, num + 1 + n, [](Node x, Node y){ 
		return x.a < y.a; });
//	for (int i = 1; i <= 30; ++i) printf("%d %d\n", num[i].a, num[i].b);
//	ll res = 0;
//	for (int i = 1; i <= 14; ++i) res += num[i].a;
//	printf("%lld\n", res);
	ll aa = 0, bb = 0, ans2 = 0;
	for (int i = 2; i <= n; i += 2) {
		if (num[i].a + num[i - 1].a < a + b && m >= num[i].a + num[i - 1].a) {
			m -= num[i].a + num[i - 1].a;
			aa = num[i - 1].a, bb = num[i].a;
			std::swap(num[i].a, num[i].b), std::swap(num[i - 1].a, num[i - 1].b); 
			ans2 = ans;
			ans += 2;
		}
	}
	ll M = m + aa + bb;
	ans += m / (a + b) * 2;
	m -= m / (a + b) * (a + b);
	std::sort(num + 1, num + 1 + n, [](Node x, Node y){ 
		return x.a < y.a; });
	for (int i = 1; i <= n; ++i) {
		if (m >= num[i].a) ++ans, m -= num[i].a;
	} 
	ans2 += M / (a + b) * 2;
	M -= M / (a + b) * (a + b);
	if (M >= aa) ++ans2; 
	if (!aa) ans2 = 0;
	printf("%lld", std::max(ans, ans2));
	
	return 0;
}
