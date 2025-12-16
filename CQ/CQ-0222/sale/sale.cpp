#include <stdio.h>
#include <algorithm>
class modint
{
public:
	const static int mod = 998244353;
	int val;
	modint(void) : val(0) {}
	modint(int v) : val(v) {}
	modint& operator+=(const modint other) { return (val += other.val) >= mod ? val -= mod, *this : *this; }
	modint& operator-=(const modint other) { return (val -= other.val) < 0 ? val += mod, *this : *this; }
	modint operator*(const modint other) const { return modint(val * (long long)(other.val) % mod); }
} frac[5005], invfrac[5005], pow2[5005];
modint C(int n, int p) { return p < 0 || n < p ? 0 : frac[n] * invfrac[p] * invfrac[n - p]; }
int c, T, n, m, a[5005];
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	frac[0] = invfrac[0] = invfrac[1] = pow2[0] = 1;
	for (int i = 1; i <= 5000; ++i)
	{
		frac[i] = frac[i - 1] * i;
		pow2[i] = pow2[i - 1] * 2;
	}
	for (int i = 2; i <= 5000; ++i)
		invfrac[i] = invfrac[modint::mod % i] * (modint::mod - modint::mod / i);
	for (int i = 2; i <= 5000; ++i)
		invfrac[i] = invfrac[i - 1] * invfrac[i];
	scanf("%d%d", &c, &T);
	while (~--T)
	{
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; ++i)
			scanf("%d", a + i);
		std::sort(a + 1, a + n + 1, [](int x, int y) -> bool { return x > y; });
		modint ans = pow2[n];
		for (int i = 1; i <= n; ++i)
		{
			int x = a[i];
			int r = i;
			while (r < n && a[r + 1] * 2 > x)
				++r;
			for (int j = i + 1, k = n + 1; j <= r; ++j)
			{
				int y = a[j];
				while (k > r + 1 && y + a[k - 1] < x)
					--k;
				ans -= C(j - 2, m - 1 - i) * (k == n + 1 ? int(y < x) : pow2[n - k + 1]);
			}
		}
		printf("%d\n", ans.val);
	}
	return 0;
}