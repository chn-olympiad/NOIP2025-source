#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
namespace wxr
{



const long long mod = 998244353;

long long qpow(long long a, long long n)
{
	long long res = 1; a %= mod;
	while (n) res = n & 1 ? res * a % mod : res, a = a * a % mod, n >>= 1;
	return res;
}

const int maxn = 1e5 + 10;

long long a[maxn];

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	scanf("%d %d", &c, &T);
	while (T--)
	{
		int n, m;
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		std::sort(a + 1, a + n + 1);
		std::reverse(a + 1, a + n + 1);
		
		long long ans = 0;
		
		for (int s = 0; s < 1 << (n + 1); s += 2)
		{
			struct node
			{
				long long v;
				int w;
				bool operator < (const node &t) const
				{
					return v * t.w != t.v * w ? v * t.w > t.v * w : v > t.v;
				}
			};
			std::vector<node> p;
			
//			for (int i = 1; i <= n; i++) printf("%d", (s >> i) & 1);
//			printf("\n");
			
			for (int i = 1; i <= n; i++)
			{
				if (s & (1 << i)) p.push_back({a[i], 1});
				else p.push_back({a[i], 2});
			}
			
			std::sort(p.begin(), p.end());
			
			long long _m = m, res = 0;
			
			for (auto i : p) if (_m >= i.w) res += i.v, _m -= i.w;
			
			
			std::vector<long long> v1, v2;
			v1.push_back(0), v2.push_back(0);
			for (int i = 1; i <= n; i++)
			{
				if ((s & (1 << i))) v1.push_back(a[i]);
				else v2.push_back(a[i]);
			}
			while ((int)v1.size() <= m + 1) v1.push_back(0);
			
			for (int i = 1; i < (int)v1.size(); i++) v1[i] += v1[i - 1];
			
			long long tot = 0;
			for (int i = 0; i < (int)v2.size(); i++)
			{
				if (i > 0) v2[i] += v2[i - 1];
				if (i * 2 <= m) tot = std::max(tot, v2[i] + v1[m - 2 * i]);
			}
			
			if (res == tot) ans++;
		}
		
		printf("%lld\n", ans);
	}
	return 0;
}



}

int main()
{
	wxr::main();
	return 0;
}

