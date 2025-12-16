#include <iostream>
#include <algorithm>
#include <climits>

namespace preFile
{
	void init()
	{
		freopen("candy.in", "r", stdin);
		freopen("candy.out", "w", stdout);
		std::ios::sync_with_stdio(false);
		std::cin.tie(nullptr);
		std::cout.tie(nullptr);
	}
}

typedef std::pair<int, int> pii;
typedef long long ll;
const int maxn = 1e5 + 3;
struct can { int x, y; }c[maxn];
ll n, ans, m, mn = LLONG_MAX;
bool cmp(can a, can b)
{ return a.x < b.x; }

int main()
{
	preFile::init();
	std::cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		std::cin >> c[i].x >> c[i].y;
		mn = std::min(mn, (ll)c[i].x + c[i].y);
	}
	ans += m / mn * 2; m %= mn;
	std::sort(c + 1, c + n + 1, cmp);
	for (int i = 1; i <= n; i++)
	{
		if (m >= c[i].x)
		{
			m -= c[i].x;
			ans++;
		}
		else if (i < n && c[i].x + c[i + 1].x < mn)
		{
			m += mn - c[i].x - c[i + 1].x;
			i++;
		}
	}
	std::cout << ans;
	return 0;
}
// 100 + 48 + 0 + 0
// xwh
