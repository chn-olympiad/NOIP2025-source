#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr int N = 5e4+5;
ll sum[N];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n, q;
	__int128 mod = 1;
	for (int i = 1; i <= 64; i ++)
		mod <<= 1;
	cin >> n;
	for (int i = 1; i <= n; i ++)
		cin >> sum[i], sum[i] += sum[i - 1];
	cin >> q;
	int l, r;
	while (q --)
	{
		cin >> l >> r;
		ull ans = 0;
		for (int i = 1; i <= n; i ++)
		{
			__int128 res = -0x3f3f3f3f3f3f3f3f;
			for (int k = l; k <= r; k ++)
				for (int j = max(1, i - k + 1); j <= i; j ++)
					res = max(res, (__int128)sum[j + k - 1] - sum[j - 1]);
			ans ^= ((res * __int128(i)) % mod + mod) % mod;
		}
		cout << ans << '\n';
	}
	return 0;
}
