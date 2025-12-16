#include<bits/stdc++.h>
using namespace std;
template<typename T> void debug(T val)
{
	#ifdef LOCAL_DEBUG
		cerr << "\x1b[93m" << val << endl << "\x1b[0m";
	#endif
}
template<typename T, typename ...T2> void debug(T val, T2 ...rest)
{
	#ifdef LOCAL_DEBUG
		cerr << "\x1b[93m" << val << ' ';
		debug(rest...);
	#endif
}
#define int long long
struct node
{
	int x, y;
}a[100005];
bool cmp(node x, node y)
{
	return x.x < y.x;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	int minn = 2e18, minx, miny;
	for(int i = 1; i <= n; i ++)
	{
		cin >> a[i].x >> a[i].y;
		if(a[i].x + a[i].y < minn || a[i].x + a[i].y == minn && a[i].y < miny)
		{
			minn = a[i].x + a[i].y;
			minx = a[i].x, miny = a[i].y;
		}
	}
	sort(a + 1, a + n + 1, cmp);
	int ans = 0;
	bool flag = 0;
	for(int i = 1; i <= n; i ++)
	{
		if(!flag && i <= n - 1 && m >= a[i].x + a[i + 1].x && a[i].x + a[i + 1].x < minn)
		{
			ans += 2;
			m -= a[i].x + a[i + 1].x;
			i ++;
		}
		else if(!flag)
		{
			ans += m / minn * 2;
			m %= minn;
			int j = i - 1;
			while(j > 0 && m + a[j].x >= minn)
			{
				ans --;
				ans += (m + a[j].x) / minn * 2;
				m += a[j].x;
				m %= minn;
				j --;
			}
			flag = 1;
		}
		if(flag && m >= a[i].x)
		{
			ans ++;
			m -= a[i].x;
		}
	}
	cout << ans;
	return 0;
}
