#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10;
int x[N], y[N];

signed main()
{
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	int mint = 0;
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i] >> y[i];
		if (!mint || x[mint] + y[mint] > x[i] + y[i]
		|| x[mint] + y[mint] == x[i] + y[i] && x[mint] > x[i])
			mint = i;
	}
	int ans = m / (x[mint] + y[mint]) * 2 + (m % (x[mint] + y[mint]) >= x[mint]);
	priority_queue <int, vector <int>, greater <int> > q;
	for (int i = 1; i <= n; i++)
		if (mint != i) q.push (x[i]);
	int sum = 0;
	for (int i = 1; i < n; i++)
	{
		sum += q.top ();
		q.pop ();
		if (sum > m) break;
		ans = max (ans, i + (m - sum) / (x[mint] + y[mint]) * 2 + ((m - sum) % (x[mint] + y[mint]) >= x[mint]));
	}
	cout << ans << "\n";
	return 0;
}

