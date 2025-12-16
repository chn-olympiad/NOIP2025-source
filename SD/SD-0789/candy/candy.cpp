#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
struct Candy
{
	long long x, y;
	bool operator<(const Candy &b) const
	{
		return x < b.x;
	}
}
candies[100005];
long long n, m, q[100005], mins = 9e18, ans;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
	{
		cin >> candies[i].x >> candies[i].y;
		mins = min(mins, candies[i].x + candies[i].y);
	}
	sort(candies + 1, candies + n + 1);
	for (int i = 1;i <= n;i++)
	{
		q[i] = q[i - 1] + candies[i].x;
	}
	for (int i = 0;i <= n;i++)
	{
		ans = max(ans, i + (m - q[i]) / mins * 2);
	}
	cout << ans << endl;
	return 0;
}
