#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
const int N = 1e5 + 5;
typedef long long LL;
const LL INF = 2e9 + 5;
typedef pair<LL, LL> PLL;
int n;
LL m, Min = INF, res;
LL w[N][2];
void work(LL m, LL ans)
{
	priority_queue<PLL, vector<PLL>, greater<PLL> >q;
	for (int i = 1; i <= n; i ++)q.push({w[i][0], w[i][1]});
	while (m >= q.top().x)
	{
		PLL u = q.top();
		q.pop();
		m -= u.x;
		ans ++;
		swap(u.x, u.y);
		q.push(u);
	}
	res = max(res, ans);
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int id = 0;
	for (int i = 1; i <= n; i ++)
	{
		LL x, y;
		scanf("%lld%lld", &x, &y);
		if (Min > x + y)
		{
			Min = x + y;
			id = i;
		}
		w[i][0] = x, w[i][1] = y;
	}
	LL sum = 0;
	for (int i = 1; i <= n; i ++)
	{
		if (i != id && w[i][0] < max(w[id][0], w[id][1]))sum += w[i][0];
	}
	LL c = m / Min;
	do
	{
		work(m - Min * c, 2 * c);
		c --;
	}
	while(~c && m - (Min * c) <= sum);
	printf("%lld\n", res);
	return 0;
}
