/* expect : 52 pts */
#include <bits/stdc++.h>
#define lowbit(x) ((x) & (-(x)))
using namespace std;

const int N = 5010, mod = 998244353;
int Type, T, n, m; long long a[N], pw[N];
inline bool cmp_dec(long long x, long long y) {return x > y;}

namespace Subtask_1_5
{
	int cnt[2], ans; long long w[2][N];
	inline void solve()
	{
		ans = 0;
		for(int mask = 0; mask < (1 << n); ++mask)
		{
			cnt[0] = cnt[1] = 0;
			for(int i = 1; i <= n; ++i)
			{
				if(mask & (1 << (i - 1))) w[1][++cnt[1]] = a[i];
				else w[0][++cnt[0]] = a[i];
			}
			w[0][cnt[0] + 1] = w[1][cnt[1] + 1] = 0;
			// bool flag = true;
			int pt[2] = {1, 1}; int remain = m;
			long long chk = 0;
			while(remain)
			{
				// if(remain == 2)
				// {
				// 	int A = w[0][pt[0]], B = w[1][pt[1]], C = w[0][pt[0] + 1];
				// 	// cerr << A << " " << B << " " << C << '\n';
				// 	if(A + C < B && A * 2 > B) flag = false;
				// }
				if(remain == 1 || pt[1] > cnt[1] || (pt[0] <= cnt[0] && w[0][pt[0]] * 2 > w[1][pt[1]]))
					chk += w[0][pt[0]], --remain, ++pt[0];
				else chk += w[1][pt[1]], remain -= 2, ++pt[1];
			}

			long long maxn = 0, cur[2] = {0, 0};
			for(int i = 0; i <= cnt[0]; ++i)
			{
				cur[0] += w[0][i]; cur[1] = 0;
				for(int j = 0; j <= cnt[1]; ++j)
				{
					cur[1] += w[1][j];
					if(i + j * 2 <= m)
						maxn = max(maxn, cur[0] + cur[1]);
				}
			}
			ans += (chk == maxn);

			// ans += flag;
		}
		cout << ans << '\n';
	}
}

namespace Subtask_18
{
	inline void solve()
	{
		cout << pw[n] << '\n';
	}
}

namespace Subtask_m2
{
	inline void solve()
	{
		long long ans = 0; a[n + 1] = 0;
		for(int i = 2; i <= n; ++i)
		{
			if(a[i] * 2 > a[1] && a[i] < a[1])
				ans = (ans + 1) % mod;
			for(int j = i + 1; j <= n; ++j)
			{
				if(a[i] * 2 > a[1] && a[i] + a[j] < a[1])
				{
					ans = (ans + pw[n - j]) % mod;
				}
			}
		}
		cout << (pw[n] - ans + mod) % mod << '\n';
	}
}

namespace Subtask_16
{
	inline void solve()
	{
		cout << pw[n] << '\n';
	}
}

namespace Subtask_17
{
	inline void solve()
	{
		long long ans = 0;
		if(n >= 2 && a[n] * 2 > a[n - 1] && a[n] < a[n - 1])
			++ans;
		cout << (pw[n] - ans + mod) % mod << '\n';
	}
}

inline void sol()
{
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	sort(a + 1, a + n + 1, cmp_dec);
	if(n <= 10)
		Subtask_1_5::solve();
	else if(a[1] == a[n])
		Subtask_18::solve();
	else if(m == 2)
		Subtask_m2::solve();
	else if(m == 2 * n - 1)
		Subtask_16::solve();
	else if(m == 2 * n - 2)
		Subtask_17::solve();
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	// #ifdef LOCAL
	// freopen("text.in", "r", stdin);
	// freopen("prog.out", "w", stdout);
	// freopen("prog.err", "w", stderr);
	// #endif
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	pw[0] = 1;
	for(int i = 1; i <= 5001; ++i) pw[i] = pw[i - 1] * 2 % mod;
	cin >> Type >> T;
	while(T--) sol();
	return 0;
}
/*
g++ sale.cpp -o sale -std=c++14 -Wall -O2 -DLOCAL -Wno-unused-result
./sale
*/