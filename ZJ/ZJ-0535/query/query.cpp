#include <bits/stdc++.h>

#define ull unsigned long long
#define ll long long

const int maxn = 8005;
int n;
ll a[maxn];
ll sum[maxn]{0};
ll ans[maxn];

int L, R;

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);

	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	std::cin >> n;
	for (int i = 0; i < n; ++i)
	{
		std::cin >> a[i];
		sum[i + 1] = sum[i] + a[i];
	}

	int q;
	std::cin >> q;

	while (q--)
	{
		for (int i = 0; i < n; ++i)
			ans[i] = LLONG_MIN;

		std::cin >> L >> R;

		for (int l = 0; l < n; ++l)
		{
			for (int len = L; len <= R; ++len)
			{
				int r = l + len;

				if (r > n)
					continue;

				ll w = sum[r] - sum[l];

				for (int i = l; i < r; ++i)
					ans[i] = std::max(ans[i], w);
			}
		}

		ull res = 0;
		for (int i = 0; i < n; ++i)
			res ^= (ull)ans[i] * (i + 1);

		std::cout << res << "\n";
	}
}

