#include <iostream>
#include <cstring>
using namespace std;
int n, q, L, R, sum[40001], a[40001], num[40001];
unsigned long long ans;
int main()
{
//	freopen("query1.in", "r", stdin);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while (q--)
	{
		cin >> L >> R;
		memset(num, 0xcf, sizeof(num));
		for (int i = 1; i <= n; i++)
			for (int j = min(i + L - 1, n); j <= min(i + R - 1, n); j++)
				for (int k = i; k <= j; k++)
					num[k] = max(num[k], sum[j] - sum[i - 1]);
		ans = 0;
		for (int i = 1; i <= n; i++)
			ans ^= 1ull * i * num[i];
		cout << ans << '\n';
	}
	return 0;
}
