#include <queue>
#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
#define pir pair<long long, int>
int n;
ll m, mx, my, ans, lst;
priority_queue <pir> pq;
struct node
{
	ll x, y;
}cd[100001];
bool cmp(node a, node b) 
{
	return a.x < b.x;
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
	ll mm = 1e18;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) 
	{
		cin >> cd[i].x >> cd[i].y;
		if ((cd[i].x + cd[i].y < mm) || (cd[i].x + cd[i].y == mm && cd[i].y > my))
		{
			mx = cd[i].x;
			my = cd[i].y;
		}
		mm = min(mm, cd[i].x + cd[i].y);
		pq.push({-cd[i].x, i});
	}
	ans = m / mm;
	m -= ans * mm;
	ans *= 2;
	m += 2 * mm;
	ans -= 4;
	while (pq.size()) 
	{
		ll x = -pq.top().first;
		int pos = pq.top().second;
		if (m >= x) m -= x, ++ans;
		else break;
		//cout << x << '\n';
		pq.pop();
		if (pos > 0) pq.push({-cd[pos].y, -pos});
		else pq.push({-cd[-pos].x, -pos});
	}
	bool f = 1;
	while (pq.size())
	{
		ll x = -pq.top().first;
		int pos = pq.top().second;
		pq.pop();
		if (f)
		{
			if (x < my) 
			{
				m = m + my - x;
				f ^= 1;
			}
			else
			{
				ll y = -pq.top().first;
				int pos2 = pq.top().second;
				if (x + y < mx + my) 
				{
					m = m + mx + my - x - y;
					//cout << x << '\n' << y << '\n';
					pq.pop();
					if (pos > 0) pq.push({-cd[pos2].y, -pos});
					else pq.push({-cd[-pos2].x, -pos});
				}
				else
				{
					pq.push({-x, pos});
					break;
				}
			}
		}
		else
		{
			if (x < mx) 
			{
				m = m + mx - x;
				f ^= 1;
			}
			else
			{
				ll y = -pq.top().first;
				int pos2 = pq.top().second;
				if (x + y < mx + my) 
				{
					m = m + mx + my - x - y;
					//cout << x << '\n' << y << '\n';
					pq.pop();
					if (pos > 0) pq.push({-cd[pos2].y, -pos});
					else pq.push({-cd[-pos2].x, -pos});
				}
				else
				{
					pq.push({-x, pos});
					break;
				}
			}
		}
		if (pos > 0) pq.push({-cd[pos].y, -pos});
		else pq.push({-cd[-pos].x, -pos});
	}
	while (pq.size())
	{
		ll x = -pq.top().first;
		int pos = pq.top().second;
		if (m >= x) m -= x, ++ans;
		else break;
		//cout << x << '\n';
		pq.pop();
		if (pos > 0) pq.push({-cd[pos].y, -pos});
		else pq.push({-cd[-pos].x, -pos});
	}
	cout << ans;
	return 0;
}
