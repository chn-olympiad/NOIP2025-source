#include <bits/stdc++.h>
#define filein(x) freopen(x".in", "r", stdin);
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);
#define files(x) freopen(x".in", "r", stdin), freopen(x".ans", "w", stdout);
using namespace std; // my guiding star.
template <typename T>
inline T& chkmax(T& a, const T& b){if (a < b) a = b; return a;}
template <typename T>
inline T& chkmin(T& a, const T& b){if (a > b) a = b; return a;}
using ll = long long;
const int N = 1e5 + 5;
int n, x[N], y[N];
ll m;
int main()
{
	file("candy");
	scanf("%d%lld", &n, &m); int two = INT_MAX;
	for (int i=1; i<=n; i++) scanf("%d%d", x+i, y+i), chkmin(two, x[i] + y[i]);
	ll ans = m / two * 2; stable_sort(x+1, x+1+n);
	for (int i=1; i<=n; i++){m -= x[i]; chkmax(ans, m / two * 2 + i);}
	printf("%lld\n", ans);
	return 0;
}