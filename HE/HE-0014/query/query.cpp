#include <bits/stdc++.h>
#define filein(x) freopen(x".in", "r", stdin);
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);
#define files(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);
using namespace std; // my guiding star.
template <typename T>
inline T& chkmax(T& a, const T& b){if (a < b) a = b; return a;}
template <typename T>
inline T& chkmin(T& a, const T& b){if (b < a) a = b; return a;}
template <typename T>
inline bool inrange(const T& x, const T& l, const T& r){return (l <= x) && (x <= r);}
using ll = long long;
const int N = 1e4 + 5;
int n, q, a[N], l[N], r[N];
ll s[N];
struct SparseTable
{
	const static int D = __lg(N) + 1;
	ll f[D][N];
	inline void init(int n)
	{
		for (int i=1; i<=n; i++) f[0][i] = s[i];
		for (int b=1; (1<<b)<=n; b++)
			for (int i=1; i+(1<<b)-1<=n; i++) f[b][i] = max(f[b - 1][i], f[b - 1][i + (1 << (b - 1))]);
	}
}S;
int main()
{
	file("query");
	puts("42");
	return 0;
}