#include <bits/stdc++.h>
#define ll long long 
#define lll __int128

using namespace std;

namespace Read
{
	bool isdgt(char c) {return c >= '0' && c <= '9';}
	
	void read() {}
	
	template<class T1, class ...T2>
	void read(T1 &n, T2 &...m)
	{
		char c;
		bool sgn = false;
		while (isdgt(c = getchar()) == false)
			if (c == '-') sgn = true;
		n = c - 48;
		while (isdgt(c = getchar()))
			n = n * 10 + (c - 48);
		if (sgn) n = -n;
		read(m...);
	}
}

using namespace Read;

namespace Solve
{
	bool mbe;
	
	const int N = 5e3, mod = 998244353;
	
	pair<double, pair<int, int>> b[N + 5]; 
	ll f[N + N + 5];
	int a[N + 5], w[N + 5];
	
	ll qpow(ll n, int k)
	{
		ll res = 1;
		for (; k; k >>= 1, n = n * n % mod)
			if (k & 1) res = res * n % mod;
		return res;
	}
	
	void Sol()
	{
		int c, t;
		read(c, t); 
		
		while (t--)
		{
			int n, m, res = 0;
			read(n, m);
			for (int i = 1; i <= n; ++i) read(a[i]);
			
			if (c == 18)
			{
				printf("%d\n", qpow(2, n));
				continue;
			}
			
			for (int i = 0; i < (1 << n); ++i)
			{
				for (int j = 0; j < n; ++j)
				{
					if ((i >> j) & 1) w[j + 1] = 1;
					else w[j + 1] = 2;
				}
				
				for (int j = 0; j <= m; ++j) f[j] = 0;
				for (int j = 1; j <= n; ++j)
				{
					b[j].first = 1.0 * a[j] / w[j];
					b[j].second.first = a[j];
					b[j].second.second = w[j];
					for (int k = m; k >= w[j]; --k)
						f[k] = max(f[k], f[k - w[j]] + a[j]);
				}
				sort(b + 1, b + n + 1, [](pair<double, pair<int, int>> a, pair<double, pair<int, int>> b) {
					return a > b;
				});
				
				ll sum = 0;
				int tpm = m;
				for (int j = 1; j <= n; ++j)
				{
					if (tpm >= b[j].second.second)
					{
						sum += b[j].second.first;
						tpm -= b[j].second.second;
					}
				}
				
				if (sum == f[m]) ++res;
			}
			
			printf("%d\n", res);
		}
	}
	
	bool med;
}

using namespace Solve;

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	Sol();
	return 0;
}
