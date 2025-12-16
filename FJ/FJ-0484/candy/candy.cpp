# include <bits/stdc++.h>
# define int long long
using namespace std;
const int N = 1e5 + 10;
int n, m;
struct node{
	int x, y;
} a[N];
int ans, sum, res;
void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i].x >> a[i].y;
		sum += a[i].x;
	}
	sort(a + 1, a + 1 + n, [](node u, node v){
		return u.x + u.y < v.x + v.y;
	});
	res = a[1].x + a[1].y;
	ans += m / (a[1].x + a[1].y) * 2ll;
	m %= (a[1].x + a[1].y);
	sort(a + 1, a + 1 + n, [](node u, node v){
		return u.x < v.x;
	});
	ans += m / sum * n;
	m %= sum;
	for (int i = 1; i <= n; i ++)
	{
		if (a[i].x + a[i + 1].x < res && m < a[i].x)
		{
			m = m + res - a[i].x - a[i + 1].x;
			i ++; 
		}
		else if (m >= a[i].x)
		{
			ans ++;
			m -= a[i].x;
		}
	}
	cout << ans;
}
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T = 1;
	while (T --) solve();
	return 0;
}

