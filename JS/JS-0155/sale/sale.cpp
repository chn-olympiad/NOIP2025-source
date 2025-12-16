#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;

int C, T, n, m, ans, a[5005];

int Qpow(int t, int p)
{
	int Ans = 1;
	while (p)
	{
		if (p & 1) Ans = (Ans * t) % mod;
		t = t * t % mod;
		p /= 2;
	}
	return Ans;
}

struct node
{
	int num, val, div;
} b[5005];

bool cmp(node q, node p)
{
	if (q.val == p.val)
	{
		if (q.div == p.div) return q.num < p.num;
		return q.div > p.div;
	}
	return q.val > p.val;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while (T--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			a[i] *= 2;
		if (C <= 5)
		{
			for (int i = 0; i < (1 << n); i++)
			{
				for (int j = 1; j <= n; j++)
				{
					if (i & (1 << (j - 1))) b[j] = {j, a[j], 1};
					else b[j] = {j, a[j] / 2, 2};
				}
				sort(b + 1, b + n + 1, cmp);
				int cur = 0, lst = 0, res = 0, nxt = 0;
				for (int j = 1; j <= n; j++)
				{
					cur += b[j].div;
					if (b[j].div == 1) lst = j;
					if (cur == m + 1)
					{
						if (b[j].div != 2) 
						{
							res = 1;
							break;
						}
						if (!lst) 
						{
							res = 1;
							break;
						}
						for (int k = j + 1; k <= n; k++)
						{
							if (b[k].div == 1) 
							{
								nxt = k;
								break;
							}
						}
						if (b[lst].val >= b[j].val * 2)
						{
							res = 1;
							break;
						}
						if (!nxt)
						{
							break;
						}
						if (b[lst].val + b[nxt].val >= b[j].val * 2)
						{
							res = 1;
							break;
						}
						break;
					}
				}
				ans += res;
			}
			cout << ans << endl;
		}
		else if (C == 7 || C == 8 || C == 9 || C == 14 || C == 15)
		{
			
		}
		else if (C == 10 || C == 11 || C == 12 || C == 16 || C == 18 || C == 19 || C == 20)
		{
			cout << Qpow(2, n) << endl;
		}
		else if (C == 17)
		{
		
		}
	}
	return 0;
}
