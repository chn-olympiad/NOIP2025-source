#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 10;

int n;
double m;
int ans = 0;

struct Candy
{
	double y;
	bool valid;
	friend bool operator < (Candy a, Candy b) { return (a.y == b.y ? (a.valid ? b.y : a.y) : a.y > b.y); }
} c[N];

priority_queue <Candy> pq;

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> n >> m;
	// 一个贪心思路
	// 我们先对糖果的平均值与第一个价格的糖果放在一起进行排序
	// 去尽量小的，但第一种价格的糖果只能使用一次
	for (int i = 1; i <= n; i++)
	{
		double x, y;
		cin >> x >> y;
		pq.push({(x+y) / 2, 0}); 
		pq.push({x, 1});
	}
	
	while (!pq.empty() && m > 0)
	{
		auto tmp = pq.top().y;
		auto flag = pq.top().valid;
		pq.pop();
		if (flag)
		{
			if (m - tmp >= 0)
			{
				ans++;
				m -= tmp;
				////// 调试 
//				cout << "ans:" << ans << " tmp:" << tmp << '\n'; 
//				cout << "rest:" << m << '\n'; 
				continue;
			}
			else break;
		}
		else
		{
			int res = m / (tmp * 2);
			m -= res * tmp * 2;
			ans += res * 2;
			// 调试 
//			cout << "ans:" << ans << " tmp:" << tmp*2 << '\n'; 
//			cout << "rest:" << m << '\n'; 
		}
	}
		
	cout << ans << '\n';
	return 0; 
}
