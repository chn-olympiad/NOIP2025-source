#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

const int MAXN = 3e5 + 5;

struct node
{
	ll x, y;
}p[MAXN];

bool Cmp1(node t, node w)
{
	return t.x < w.x;
}

int main()
{
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	int n; ll m;
	scanf("%d%lld", &n, &m);
	ll mn = 1e18;
	int pos = 0;
	for (int i = 1; i <= n; i++)
		scanf("%lld%lld", &p[i].x, &p[i].y);
	sort(p + 1, p + n + 1, Cmp1);
	for (int i = 1; i <= n; i++)
		if (p[i].x + p[i].y < mn)
			mn = p[i].x + p[i].y, pos = i;
//	printf("!! %lld %lld\n", p[pos].x, p[pos].y);
	ll ans = 0;
	int id = 0, cnt = 0;
	for (int i = 1; i <= n; i++)
		if (i != pos && p[i].x <= mn / 2 && m >= p[i].x)
			ans++, m -= p[i].x, id = i, cnt++;
	ll ans2 = ans - 1;
	ll mm = m + p[id].x;
	int id2 = max(id - 1, 0);
//	printf("1.ans2 = %lld\n", ans2);
	ans2 += 2ll * (mm / mn);
//	printf("2.ans2 = %lld\n", ans2);
	mm %= mn;
	if (id2 < n)
	{
		if (p[pos].x <= p[id2 + 1].x)
		{
			if (mm >= p[pos].x)
				ans2++, mm -= p[pos].x;
			for (int i = id2 + 1; i <= n; i++)
				if (i != pos && mm >= p[i].x)
					ans2++, mm -= p[i].x;
		}
		else
		{
			for (int i = id2 + 1; i <= n; i++)
				if (mm >= p[i].x)
					ans2++, mm -= p[i].x;
		}
	}
	else
	{
		if (mm >= p[pos].x)
			ans2++, mm -= p[pos].x;
	}
//	printf("3.ans2 = %lld\n", ans2);
//	printf("1.ans = %lld\n", ans);
	ans += 2ll * (m / mn);
	m %= mn;
//	printf("2.ans = %lld\n", ans);
	if (id < n)
	{
		if (p[pos].x <= p[id + 1].x)
		{
			if (m >= p[pos].x)
				ans++, m -= p[pos].x;
			for (int i = id + 1; i <= n; i++)
				if (i != pos && m >= p[i].x)
					ans++, m -= p[i].x;
		}
		else
		{
			for (int i = id + 1; i <= n; i++)
				if (m >= p[i].x)
					ans++, m -= p[i].x;
		}
	}
	else
	{
		if (m >= p[pos].x)
			ans++, m -= p[pos].x;
	}
//	printf("3.ans = %lld\n", ans);
//	printf("mn = %lld\n", mn);
	printf("%lld\n", max(ans, ans2));
	return 0;
}
