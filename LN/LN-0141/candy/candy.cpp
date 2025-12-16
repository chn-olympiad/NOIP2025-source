#include <bits/stdc++.h>
#define inf 0x3f3f3f3f
using namespace std;
typedef long long LL;

int n;
LL m;
int x[100005], y[100005];
pair<int, int> p[100005];
int main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        p[i] = { x[i], y[i] };
    }
	sort(p + 1, p + n + 1);
	LL ans = 0;

	{
		LL sm = 0;
		for (int i = 1; i <= n; i++)
		{
			sm += p[i].first;
			if (sm <= m) ans = max(ans, (LL)i);
		}
	}

	{
		int q = 1, s = 0;
		vector<int> xs;

		for (int i = 1; i <= n; i++)
			if (x[i] + y[i] < x[q] + y[q]) q = i;

		for (int i = 1; i <= n; i++)
		{
			if (2 * x[i] < x[q] + y[q]) xs.push_back(x[i]);
			else if (2 * x[i] == x[q] + y[q]) s = i;
		}

		sort(xs.begin(), xs.end());

		LL xsm = 0;
		for (int i = 0; i <= xs.size(); i++)
		{
			if (m >= xsm)
			{
				LL xm = m - xsm;
				ans = max(ans, i + (xm / (x[q] + y[q]) * 2));
			}
			if (s && m >= xsm + x[s])
			{
				LL xm = m - xsm - x[s];
				ans = max(ans, i + 1 + (xm / (x[q] + y[q]) * 2));
			}
			if (i < xs.size()) xsm += xs[i];
		}
	}

	cout << ans;
	return 0;
}

/*
首先可以确定肯定是
先选取一种，取偶数个。再选取若干种糖果，每种一个。
那么一开始选的那一种一定是 x[i] + y[i] 最小的。之后选取的一定是所有 2 * x[j] < x[i] + y[i] 的。
对于 2 * x[j] == x[i] + y[i] ，可能取，而且最多只会取一个这样的。

有一种特殊情况是：只取若干种糖果，每种一个。
对于这种情况，肯定是按照 x[j] 从小到大取。

2 10
4 1
3 3

3 15
1 7
2 3
3 1

1 3
1 2
*/
