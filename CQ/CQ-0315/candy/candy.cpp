#include<bits/stdc++.h>
using namespace std;
long long n, m, mm, s, ss, y, d = LONG_LONG_MAX;
struct e{
	long long a, b;
}a[100005];
bool o(e u, e v)
{
	return u.a < v.a;
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	mm = m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i].a >> a[i].b;
		d = min(d, a[i].a + a[i].b);
	}
	sort(a + 1, a + n + 1, o);
	y = 1;
	a[0].a = LONG_LONG_MAX;
	a[n + 1].a = LONG_LONG_MAX;
	a[n + 2].a = LONG_LONG_MAX;
	a[n + 3].a = LONG_LONG_MAX;
	for (int i = 1; i + 1 <= n; i += 2)
	{
		if (a[i].a + a[i + 1].a <= d)
		{
			if (m >= a[i].a + a[i + 1].a)
			{
				s += 2;
				m -= a[i].a + a[i + 1].a;
			}
			else
			{
				break;
			}
		}
		else
		{
			break;
		}
		y = i + 2;
	}
	s += m / d * 2;
	m = m % d;
	if (m >= a[y].a)
	{
		s++;
	}
	for (int i = 2; i + 1 <= n; i += 2)
	{
		if (a[i].a + a[i + 1].a <= d)
		{
			if (mm >= a[i].a + a[i + 1].a)
			{
				ss += 2;
				mm -= a[i].a + a[i + 1].a;
			}
			else
			{
				break;
			}
		}
		else
		{
			break;
		}
	}
	ss += mm / d * 2;
	mm = mm % d;
	if (mm >= a[1].a)
	{
		ss++;
	}
	cout << max(s, ss);
	return 0;
 } 
