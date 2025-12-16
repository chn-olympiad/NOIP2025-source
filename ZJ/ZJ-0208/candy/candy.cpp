#include <bits/stdc++.h>
#define int long long
#define lll unsigned long long
#define vc vector
#define INF 1e18
#define pi pair<int, int>
#define mkp make_pair
#define St string
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

constexpr int N = 100011;

int n, m;
pi a[N];
bool flag1 = 1, flag2 = 1;
namespace solve1
{
	int ans;
	void Man()
	{
		sort(a + 1, a + 1 + n, [](pi x, pi y){  return x.first < y.first;  });
		ans = m / a[1].first;
		cout << ans << endl;
	}
}
namespace solve2
{ 
	int ans = 0;
	int val[N];
	void Man()
	{
		for (int i = 1; i <= n; i++)
		{
			val[i] = a[i].first + a[i].second;
		}
		sort(val + 1, val + 1 + n, [](int x, int y){  return x < y;  });
		sort(a + 1, a + 1 + n, [](pi x, pi y){  return x.first < y.first || (x.first == y.first && x.second < y.second);  });
		ans = m / val[1] * 2;
		m = m % val[1];
		if(m >= a[1].first) ans++;
		cout << ans << endl;
	}
}
namespace solve3
{
	int ans = 0, base;
	int sum[N];
	void Man()
	{
		sort(a + 1, a + 1 + n, [](pi x, pi y){  return x.first < y.first || (x.first == y.first && x.second < y.second);  });
		for (int i = 1; i <= n; i++)
		{
			sum[i] = sum[i - 1] + a[i].first;
			if(i == 1) base = a[i].first + a[i].second;
			else base = min(base, a[i].first + a[i].second);
		}
		ans = m / base * 2;
		for (int i = 1; i <= n; i++)
		{
			if(sum[i] > m) break;
			ans = max(ans, i + (m - sum[i]) / base * 2);
		}
		cout << ans << endl;
	}
}


signed main()
{
	IOS;
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i].first >> a[i].second;
		if(a[i].first != a[i].second) flag1 = 0;
		if(a[i].first < a[i].second) flag2 = 0;
	}
//	if(flag1) solve1::Man();
//	else if(flag2) solve2::Man();
//	else 
	solve3::Man();
	return 0;
}
/*
now 100pts
*/