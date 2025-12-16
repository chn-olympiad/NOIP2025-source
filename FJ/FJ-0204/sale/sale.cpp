#include <iostream>
#include <algorithm>
#include <cmath>

namespace preFile
{
	void init()
	{
		freopen("sale.in", "r", stdin);
		freopen("sale.out", "w", stdout);
		std::ios::sync_with_stdio(false);
		std::cin.tie(nullptr);
		std::cout.tie(nullptr);
	}
}

#define int long long
const int mod = 998244353;
const int maxn = 5003;
const double eps = 1e-9;
int n, m, a[maxn], pow2[maxn];
struct can { int w, a; };

void init()
{
	pow2[0] = 1;
	for (int i = 1; i <= 5000; i++)
		pow2[i] = pow2[i - 1] * 2 % mod;
}

bool cmp(can a, can b)
{
	double A = a.a * 1.0 / a.w, B = b.a * 1.0 / b.w;
	if (fabs(A - B) <= eps) return a.a > b.a;
	return A > B;
}

namespace small
{
	int ans = 0;
	can c[14];
	
	void solve(int msk)
	{
		int w[13] = { 0 }, f[13][23] = { 0 };
		for (int i = 1; i <= n; i++)
		{
			if (msk & (1 << i - 1))
				w[i] = 1;
			else
				w[i] = 2;
		}
		f[1][0] = 0; f[1][w[1]] = a[1];
		for (int i = 2; i <= n; i++)
		{
			for (int j = 0; j <= m; j++)
			{
				if (j >= w[i])
					f[i][j] = std::max(f[i - 1][j], f[i - 1][j - w[i]] + a[i]);
				else
					f[i][j] = f[i - 1][j];
			}
		}
		int mx = 0;
		for (int j = 0; j <= m; j++)
			mx = std::max(mx, f[n][j]);
		for (int i = 1; i <= n; i++)
			c[i] = { w[i], a[i] };
		std::sort(c + 1, c + n + 1, cmp);
		int tmp = m, now = 0;
		for (int i = 1; i <= n; i++)
		{
			if (tmp >= c[i].w)
			{
				tmp -= c[i].w;
				now += c[i].a;
			}
		}
		if (now == mx)
			ans++;
	}
	
	void Main()
	{
		ans = 0;
		int U = (1 << n);
		for (int S = 0; S < U; S++)
			solve(S);
		std::cout << ans << '\n';
	}
}

namespace me2
{
	void Main()
	{
		std::sort(a + 1, a + n + 1);
		int mx = a[n], i = n - 1, j = 1, ans = pow2[n];
		for (; a[i] > mx / 2; i--)
		{
			while (a[i] + a[j] < mx)
				j++;
			ans = ((ans - pow2[j - 1]) % mod + mod) % mod;
		}
		std::cout << ans << '\n';
	}
}

namespace A
{
	void Main()
	{ std::cout << pow2[n] << '\n'; }
}

namespace me2n1
{
	void Main()
	{ std::cout << pow2[n] << '\n'; }
}

signed main()
{
	preFile::init(); init();
	int c, t; std::cin >> c >> t;
	while (t--)
	{
		std::cin >> n >> m;
		for (int i = 1; i <= n; i++)
			std::cin >> a[i];
		if (c <= 5)
			small::Main();
		if ((7 <= c && c <= 9) || c == 14 || c == 15)
			me2::Main();
		if (c == 16 || c == 18)
			A::Main();
	}
	return 0;
}
