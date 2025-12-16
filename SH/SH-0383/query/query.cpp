#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 10;
int n, q, a[N], sum[N], k[N];
struct Node
{
	int l, r;
};
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	cin >> q;
	while (q--)
	{
		memset(k, 0, sizeof k);
		int L, R;
		ull ans = 0;
		cin >> L >> R;
		for (int i = L; i <= R; i++)
		{
			for (int j = 1; j + i - 1 <= n; j++)
			{
				int s = sum[j + i - 1] - sum[j - 1];
				for (int o = j; o <= j + i - 1; o++)
					k[o] = max(k[o], s);
			}
		}
		for (int i = 1; i <= n; i++)
			ans = ans ^ ((ull)i * k[i]);
		cout << ans << "\n";
	}
}
