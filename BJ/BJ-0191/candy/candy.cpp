#include <bits/stdc++.h>
using namespace std;

struct Candy
{
	int x, y;
};
Candy a[100005];

inline bool cmp(Candy x, Candy y)
{
	return x.x < y.x;
}

int n;
long long m, minn, sum, ans;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	scanf("%d%lld", &n, &m);
	minn = 2e18;
	for(int i = 1; i <= n; i++)
	{
		scanf("%d%d", &a[i].x, &a[i].y);
		minn = min(minn, 0ll + a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	ans = m / minn * 2;
	for(int i = 1; i <= n; i++)
	{
		sum += a[i].x;
		ans = max(ans, (m - sum) / minn * 2 + i);
	}
	printf("%lld\n", ans);
	return 0;
}
