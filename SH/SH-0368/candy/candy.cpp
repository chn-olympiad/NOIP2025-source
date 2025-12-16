#include <bits/stdc++.h>
using namespace std;
template <typename _Tp1, typename _Tp2> inline void chkmn(_Tp1&x, const _Tp2&v) {if (v < x) x = v;}
template <typename _Tp1, typename _Tp2> inline void chkmx(_Tp1&x, const _Tp2&v) {if (x < v) x = v;}
typedef long long ll;
const ll N = 1e5+9;
ll n,m,x[N],y,mn = 1e15,ans;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (ll i = 1; i <= n; ++i)
	{
		scanf("%lld%lld", &x[i], &y);
		chkmn(mn, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	for (ll i = 0,s = 0; i <= n && s <= m; s += x[++i]) chkmx(ans, i + (m - s) / mn * 2);
	printf("%lld\n", ans);
	return 0;
}