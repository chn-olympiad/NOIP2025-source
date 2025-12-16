#include <bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
using namespace std;
const int N = 1e5 + 1;
int n, x[N], y[N];
ll m, ans;
priority_queue<pii, vector<pii>, greater<pii>> q;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int mn = 0x7fffffff;
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i] >> y[i];
		mn = min(mn, x[i] + y[i]);
		q.push(make_pair(x[i], i));
	}
	while (!q.empty())
	{
		pii u = q.top();
		if (u.first < mn / 2.0)
		{
			m -= u.first;
			ans++;
			q.pop();
			q.push(make_pair(x[u.second] + y[u.second] - u.first, u.second));
		}
		else break;
	}
	ans += m / mn * 2;
	m %= mn;
	while (!q.empty())
	{
		pii u = q.top();
		if (m >= u.first)
		{
			m -= u.first;
			ans++;
			q.pop();
			q.push(make_pair(x[u.second] + y[u.second] - u.first, u.second));
		}
		else break;
	}
	cout << ans << endl;
	cerr << (double)clock() / CLOCKS_PER_SEC;
	return 0;
}
