#include <bits/stdc++.h>
using namespace std;

struct candy
{
	int a;
	int b;
} c[100003];

int n;
long long m, ans;

bool cmp(candy x, candy y)
{
	return x.a < y.a;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int minn = 1e9;
	for(int i = 1; i <= n; i++)
	{
		scanf("%d%d", &c[i].a, &c[i].b);
		minn = min(minn, c[i].a + c[i].b);
	}
	sort(c + 1, c + n + 1, cmp);
	long long k = (long long)minn;
	long long t = c[1].a + c[2].a;
	if (n == 1 && c[1].a <= m % k)
	{
		ans = 1;
		t = c[1].a;
	}
	if (n == 2 && c[1].a + c[2].a <= m % k)
	{
		ans = 2;
	}
	else if (n == 2 && c[1].a <= m % k)
	{
		ans = 1;
		t = c[1].a;
	}
	else if (n == 2)
	{
		t = 0;
	}
	if (n > 2)
	{
		int i = 3;
		int last1 = c[2].a;
		while (c[i].a + last1 < k)
		{
			t += c[i].a;
			last1 = c[i].a;
			i++;
		}
		if (i == 3)
		{
			t = 0;
			long long p = 0;
			for(int j = 1; j <= n; j++)
			{
				if (p + c[j].a <= m % k)
				{
					ans++;
					p += c[j].a;
				}
			}
		}
		else
		{
			ans = i - 1;
			ans += (m - t) / k * 2;
			int t2 = 0;
			for(int j = 1; j < i; j++)
			{
				t2 += c[j].a;
				ans = max(ans, j + (m - t2) / k * 2);
			}
			cout << ans;
			return 0;
		}
	}
	ans += (m - t) / k * 2;
	cout << ans;
	return 0;
}
