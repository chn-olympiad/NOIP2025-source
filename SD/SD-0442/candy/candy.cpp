#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5 + 5;
struct Candy
{
	ll x, y;
	bool used = 0;
} a[N];
bool cmp1(Candy aa, Candy bb)
{
	return aa.x < bb.x;
}
bool cmp2(Candy aa, Candy bb)
{
	return aa.y < bb.y;
}
ll n, m, ans;
signed main(void)
{

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> a[i].x >> a[i].y;
	sort(a+1, a+n+1, cmp1);
//	for(int i = 1; i <= n; i++)
//	{
//		cout << a[i].x << ' ' << a[i].y << '\n';
//	}
	ll ch = 0, v = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1; i <= n; i++)
	{
		if(a[i].x + a[i].y <= v)
		{
			ch = i;
			v = a[i].x + a[i].y;
		}
	}
	int pos = 0;
	for(int i = 1; i < ch && i + 1 < ch; i += 2)
	{
		if(a[i].x + a[i+1].x < v && m - a[i].x - a[i+1].x >= 0)
		{
			m -= (a[i].x + a[i+1].x);
		 	ans += 2;
		  	pos = i+1;
		  	a[i].used = a[i+1].used = 1;
//		  	cout << a[i].x << ' ' << a[i].y << '\n';
//		  	cout << a[i+1].x << ' ' << a[i+1].y << '\n';
		}
	}

	int cnt = m / v;
	ans += cnt * 2;
	m -= cnt * v;
	
//	cout << cnt << '\n';
	for(int i = pos + 1; i <= n; i++)
	{
		if(m - a[i].x >= 0)
		{	
			m -= a[i].x, ans++, a[i].used = 1;	
		} 
	}
	cout << ans;

	return 0;
} 

