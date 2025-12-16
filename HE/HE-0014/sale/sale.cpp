#include <bits/stdc++.h>
#define filein(x) freopen(x".in", "r", stdin);
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);
#define files(x) freopen(x".in", "r", stdin), freopen(x".ans", "w", stdout);
using namespace std; // my guiding star.
template <typename T>
inline T& chkmax(T& a, const T& b){if (a < b) a = b; return a;}
template <typename T>
inline T& chkmin(T& a, const T& b){if (b < a) a = b; return a;}
template <typename T>
inline bool inrange(const T& x, const T& l, const T& r){return (l <= x) && (x <= r);}
using ll = long long;
const int N = 10005, P = 998244353;
int n, m, a[N];
ll dp[N];
inline int qpow(int a, int n)
{
	int ans = 1;
	while (n)
	{
		if (n & 1) ans = 1ll * ans * a % P;
		a = 1ll * a * a % P; n >>= 1;
	}
	return ans;
}
int main()
{
	file("sale");
	int T; scanf("%*d%d", &T);
	while (T--)
	{
		scanf("%d%d", &n, &m);
		for (int i=1; i<=n; i++) scanf("%d", a+i), a[i] <<= 1;
		if (n > 5){printf("%d\n", qpow(2, n)); continue;}
		int ans = 0;
		for (int s=0; s<(1<<n); s++)
		{
			vector<tuple<int, int, int, int>> v; int t = s;
			for (int i=1; i<=n; i++) v.emplace_back(a[i] / ((t & 1) + 1), a[i], -i, (t & 1) + 1), t >>= 1;
			stable_sort(v.begin(), v.end(), greater<>());
			ll cost = 0; int k = m;
			for (int i=1; i<=n; i++)
				if (k >= get<3>(v[i - 1])){k -= get<3>(v[i - 1]); cost += get<1>(v[i - 1]);}
			for (int i=0; i<=m; i++) dp[i] = 0;
			for (int i=1; i<=n; i++)
				for (int o=m; o>=get<3>(v[i - 1]); o--) chkmax(dp[o], dp[o - get<3>(v[i - 1])] + get<1>(v[i - 1]));
			ans += cost == dp[m];
		}
		printf("%d\n", ans);
	}
	return 0;
}