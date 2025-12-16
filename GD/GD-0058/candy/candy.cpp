#include <bits/stdc++.h>
using namespace std;

using ll = long long;

constexpr int N = 1e5 + 5;

int n;
ll m;
array<ll, N> x, y;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> n >> m;
	int minpos = -1;
	ll res = (ll)1e18;
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i] >> y[i];
		ll c = x[i] + y[i];
		if (c < res) res = c, minpos = i;
	}
	ll num = m / res, lft = m % res, ans = 2 * num;
	bool now = 1;
	priority_queue<ll, vector<ll>, greater<ll>> pq;
	for (int i = 1; i <= n; i++)
	{
		if (i ^ minpos) pq.emplace(x[i]);
	}
	while (pq.size())
	{
		if (lft >= pq.top())
		{
			ans++, lft -= pq.top(), pq.pop();
		}
		else
		{
			if (!num) break;
			ll nowcost = (now == 1 ? y[minpos] : x[minpos]);
			if (num && pq.size() && pq.top() < nowcost)
			{
				lft += nowcost, lft -= pq.top();
				pq.pop();
				if (now == 0) num--;
				now ^= 1;
			}
			else if (pq.size() >= 2)
			{
				ll anocost = (now == 1 ? x[minpos] : y[minpos]);
				if (!(num == 1 && now == 0))
				{
					ll tot = nowcost + anocost;
					ll vv = pq.top();
					pq.pop();
					ll v2 = pq.top();
					if (vv + v2 < tot)
					{
						lft += tot, lft -= vv, lft -= v2;
						pq.pop();
						num--;
					}
					else
					{
						break;
					}
				}
			}
			else break;
		}
	}
	ans += (lft / res);
	lft %= res;
	ans += (lft >= x[minpos]);
	cout << ans << "\n";
	return 0;
}
