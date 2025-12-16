#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+5;
int n; long long m, cnt, sy, sum = 0x3f3f3f3f3f3f3f3f;
long long ans;

struct can{
	long long x, y;
} a[N];

bool cmp(can e, can f)
{
	if (e.x == f.x) return e.y < f.y;
	return e.x < f.x;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i].x >> a[i].y;
		if (sum > a[i].x + a[i].y)
		{
			sum = a[i].x + a[i].y;
			sy = a[i].y;
		}
	}
	
	sort(a+1, a+1+n, cmp);
	
	ans = (long long) ((m/sum) << 1);
	m -= (long long) ((ans*sum)>>1);
	cnt = ans >> 1;
	
	for (int i = 1; i <= n; i ++)
	{
		if (m >= a[i].x)
		{
			ans ++;
			m -= a[i].x;
//			cout << a[i].x << "\n";
		}
		else
		{
			if (a[i].x < sy && cnt)
			{
				m = m+sy-a[i].x;
				cnt --;
			}
		}
	}
	
	cout << ans;
	
	return 0;
}