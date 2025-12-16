#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int a[N], c[N];
int n, m;
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		int d, b;
		cin >> d >> b;
		c[i] = d + b, a[i] = d;
	}
	sort(c + 1, c + n + 1);
	sort(a + 1, a + n + 1);
	int m2 = m, cnt2 = 0;
	for (int i = 1; i <= n; i ++)
	{
		if (m2 < a[i]) break;
		cnt2 ++;
		m2 -= a[i];
	}
	int cnt = (m / c[1]) * 2;
	m = m % c[1];
	for (int i = 1; i <= n; i ++)
	{
		if (m < a[i]) break;
		cnt ++;
		m -= a[i];
	}
	cout << max(cnt, cnt2) << "\n";
	return 0;
}
