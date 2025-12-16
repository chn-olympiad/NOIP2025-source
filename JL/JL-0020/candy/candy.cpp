#include <iostream>
#include <algorithm>
#define int long long

using namespace std;

const int N = 100010;

int n, m;
int a[N], b[N];
int c[N];

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; i ++ )
	{
		scanf("%lld%lld", &a[i], &b[i]);
		c[i] = a[i] + b[i];
	}

	sort(c + 1, c + n + 1);

	int t = c[1];
	int r1 = (m / t) * 2, r2 = m % t;
	sort(a + 1, a + n + 1);
	
	int sum = 0, siz = 0, lst = 0;
	for (int i = 1; i <= n; i ++ )
	{
		sum += a[i], siz ++ ;
		if (sum < t && siz > 2 && r1 >= 2)
		{
			r1 = r1 - 2 + siz, r2 += t - sum;
			sum = siz = 0, lst = i;
		}
	}

	for (int i = lst + 1; i <= n; i ++ )
		if (r2 - a[i] >= 0)
			r2 -= a[i], r1 ++ , lst = i;

	while (a[lst] + r2 >= t)
	{
		r2 = r2 + a[lst] - t;
		r1 ++, lst -- ;
	}
	
	printf("%lld\n", r1);
	return 0;
}