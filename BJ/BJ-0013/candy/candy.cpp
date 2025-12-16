#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

vector<int> qwq[3];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, i, x, y, p = 2e9;
	ll m, ans = 0;
	scanf("%d%lld", &n, &m);
	for(i = 1; i <= n; i++)
	{
		scanf("%d%d", &x, &y);
		qwq[1].emplace_back(x);
		p = min(p, x + y);
	}
	sort(qwq[1].begin(), qwq[1].end());
	for(i = 0; i <= qwq[1].size(); i++)
	{
		if(m < 0)
			break;
		ans = max(ans, m / p * 2 + i);
		if(i < qwq[1].size())
			m -= qwq[1][i];
	}
	printf("%lld\n", ans);
	return 0;
}