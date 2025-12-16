#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 1e5 + 5;
ll n, m, minn = 9e18, idx, ans, lst, res, fi, tmp;
struct node
{
	ll x, y, sum, id;
	bool operator < (const node &b) const
	{
		return x < b.x;
	}
}a[maxn];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	ll t = m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
	}
	sort(a + 1, a + n + 1);
	for(int i = 1; i <= n; i++)
	{
		a[i].id = i;
		a[i].sum = a[i].x + a[i].y;
		if(minn > a[i].sum)
		{
			minn = a[i].sum;
			fi = a[i].x;
			idx = i;
		}
	}
	lst = m / a[idx].sum * 2;
	for(int i = 1; i <= n; i++)
	{
		if(i == idx) continue;
		tmp++;
		m -= a[i].x;
		ans = max(ans, tmp + m / minn * 2 + (m % minn >= fi));
	}
	cout << max(ans, lst) << '\n';
	return 0;
}
