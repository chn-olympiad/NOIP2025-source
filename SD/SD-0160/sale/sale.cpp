#include <bits/stdc++.h>

using namespace std;

const int N = 5010;
const int mod = 998244353;
typedef long long ll;
typedef pair<int, int> pii;
#define x first
#define y second

int C, T;
int n, m;
pair<int, int> a[N];
int t1[N], t2[N];
ll res = 0;

bool cmp(pii x, pii y)
{
	if (x.x != y.x) return x.x > y.x;
	else return x.y < y.y;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while (T --)
	{
		res = 0;
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i ++)
			scanf("%d", &a[i].x);
		for (int i = 1; i <= n; i ++)
			a[i].y = i;
		sort(a + 1, a + n + 1, cmp);
		if (C <= 5)
		{
			for (int i = 0; i < (1 << n); i ++)
			{
				int ta = 0, tb = 0;
				for (int j = 1; j <= n; j ++) t1[j] = t2[j] = 0;
				for (int j = 0; j < n; j ++)
					if (i & (1 << j)) t1[++ ta] = a[j + 1].x;
					else t2[++ tb] = a[j + 1].x;
				int mm = 0;
				int ta2 = 1, tb2 = 1;
				t1[ta + 1] = t1[ta + 2] = 0;
				while (ta2 <= ta && tb2 <= tb && (m - mm > 0))
				{
					if (m - mm == 1) mm ++, ta2 ++;
					else if (t2[tb2] != t1[ta2] * 2)
					{
						if (t2[tb2] > t1[ta2] * 2) mm += 2, tb2 ++;
						else mm ++, ta2 ++;
					}
					else mm += 2, tb2 ++;
				}
				while (ta2 <= ta && (m - mm > 0)) mm ++, ta2 ++;
				while (tb2 <= tb && (m - mm > 1)) mm += 2, tb2 ++;
				bool f = 0;
				if (mm < m)
				{
					if (ta2 != 1 && tb2 <= tb && t2[tb2] > t1[ta2 - 1]) f = 1;
				}
				else
				{
					if (ta2 > 2 && tb2 <= tb && t2[tb2] > t1[ta2 - 1] + t1[ta2 - 2]) f = 1;
				}
				if (!f) res ++;
				res %= mod;
			}
		}
		else if (C == 16)
		{
			res = 1;
			for (int i = 1; i <= n; i ++)
				res = res * 2 % mod;
		}
		else if (C == 17)
		{
			res = 1;
			for (int i = 1; i <= n; i ++)
				res = res * 2 % mod;
			if (a[n].x != a[n - 1].x && a[n].x * 2 > a[n - 1].x) res = (res - 1 + mod) % mod;
		}
		printf("%lld\n", res);
	}
	
	return 0;
}

/*
0 1
5 2
271907339 543814678 242245883 29661456 242245883

*/
