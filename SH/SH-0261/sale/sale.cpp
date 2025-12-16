#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 10;
int c, T;
int n, m;
struct Node
{
	int a, xjb, id;
} node[N];

struct Node2
{
	int a, xjb, id;
} node2[N];

int ans = 0;

bool cmp(const Node2 &x, const Node2 &y) { return (x.xjb == y.xjb ? x.a > y.a : x.xjb > y.xjb); }

signed main()
{
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> c >> T;
	
	while (T--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			cin >> node[i].a;
			node[i].id = i;
		}
		if (n == 5)
		{
			for (int b = 1; b <= 2; b++)
				for (int c = 1; c <= 2; c++)
					for (int d = 1; d <= 2; d++)
						for (int e = 1; e <= 2; e++)
						for (int f = 1; f <= 2; f++)
					{
						int res1 = 0;
						for (int buy_b = 0; buy_b <= 1; buy_b++)
							for (int buy_c = 0; buy_c <= 1; buy_c++)
								for (int buy_d = 0; buy_d <= 1; buy_d++)
								for (int buy_e = 0; buy_e <= 1; buy_e++)
								for (int buy_f = 0; buy_f <= 1; buy_f++)
									if (buy_b * b + buy_c * c + buy_d * d + buy_e * e + buy_f * f <= m)
										res1 = max(res1, node[1].a * buy_b + node[2].a * buy_c + node[3].a * buy_d + node[4].a * buy_e + node[5].a * buy_f);
						int res2 = 0;
						node2[1].a = node[1].a;
						node2[2].a = node[2].a;
						node2[3].a = node[3].a;
						node2[4].a = node[4].a;
						node2[5].a = node[5].a;
						node2[1].id = node[1].id;
						node2[2].id = node[2].id;
						node2[3].id = node[3].id;
						node2[4].id = node[4].id;
						node2[5].id = node[5].id;
						node2[1].xjb = node2[1].a / b;
						node2[2].xjb = node2[2].a / c;
						node2[3].xjb = node2[3].a / d;
						node2[4].xjb = node2[4].a / e;
						node2[5].xjb = node2[5].a / f;
						sort(node2+1, node2+6, cmp);
						
						int rt = m;
						for (int i = 1; i <= 5; i++)
						{
							if (node2[i].id == 1)
							{
								if (rt - b >= 0)
								{
									rt -= b;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 2)
							{
								if (rt - c >= 0)
								{
									rt -= c;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 3)
							{
								if (rt - d >= 0)
								{
									rt -= d;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 4)
							{
								if (rt - e >= 0)
								{
									rt -= e;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 5)
							{
								if (rt - f >= 0)
								{
									rt -= f;
									res2 += node2[i].a;
								}
							}
						}
//						cout << res1 << ' ' << res2 << '\n';
						if (res1 == res2) ans++;
					}
		}
		if (n == 4)
		{
			for (int b = 1; b <= 2; b++)
				for (int c = 1; c <= 2; c++)
					for (int d = 1; d <= 2; d++)
						for (int e = 1; e <= 2; e++)
					{
						int res1 = 0;
						for (int buy_b = 0; buy_b <= 1; buy_b++)
							for (int buy_c = 0; buy_c <= 1; buy_c++)
								for (int buy_d = 0; buy_d <= 1; buy_d++)
								for (int buy_e = 0; buy_e <= 1; buy_e++)
									if (buy_b * b + buy_c * c + buy_d * d + buy_e * e <= m)
										res1 = max(res1, node[1].a * buy_b + node[2].a * buy_c + node[3].a * buy_d + node[4].a * buy_e);
						int res2 = 0;
						
						node2[1].a = node[1].a;
						node2[2].a = node[2].a;
						node2[3].a = node[3].a;
						node2[4].a = node[4].a;
						node2[1].id = node[1].id;
						node2[2].id = node[2].id;
						node2[3].id = node[3].id;
						node2[4].id = node[4].id;
						node2[1].xjb = node2[1].a / b;
						node2[2].xjb = node2[2].a / c;
						node2[3].xjb = node2[3].a / d;
						node2[4].xjb = node2[4].a / e;
						sort(node2+1, node2+5, cmp);
						
						int rt = m;
						for (int i = 1; i <= 4; i++)
						{
							if (node2[i].id == 1)
							{
								if (rt - b >= 0)
								{
									rt -= b;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 2)
							{
								if (rt - c >= 0)
								{
									rt -= c;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 3)
							{
								if (rt - d >= 0)
								{
									rt -= d;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 4)
							{
								if (rt - e >= 0)
								{
									rt -= e;
									res2 += node2[i].a;
								}
							}
						}
//						cout << res1 << ' ' << res2 << '\n';
						if (res1 == res2) ans++;
					}
		}
		if (n == 3)
		{
			for (int b = 1; b <= 2; b++)
				for (int c = 1; c <= 2; c++)
					for (int d = 1; d <= 2; d++)
					{
						int res1 = 0;
						for (int buy_b = 0; buy_b <= 1; buy_b++)
							for (int buy_c = 0; buy_c <= 1; buy_c++)
								for (int buy_d = 0; buy_d <= 1; buy_d++)
									if (buy_b * b + buy_c * c + buy_d * d <= m)
										res1 = max(res1, node[1].a * buy_b + node[2].a * buy_c + node[3].a * buy_d);
										
						int res2 = 0;
						node2[1].a = node[1].a;
						node2[2].a = node[2].a;
						node2[3].a = node[3].a;
						node2[1].id = node[1].id;
						node2[2].id = node[2].id;
						node2[3].id = node[3].id;
						node2[1].xjb = node2[1].a / b;
						node2[2].xjb = node2[2].a / c;
						node2[3].xjb = node2[3].a / d;
						sort(node2+1, node2+4, cmp);
						
						int rt = m;
						for (int i = 1; i <= 3; i++)
						{
							if (node2[i].id == 1)
							{
								if (rt - b >= 0)
								{
									rt -= b;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 2)
							{
								if (rt - c >= 0)
								{
									rt -= c;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 3)
							{
								if (rt - d >= 0)
								{
									rt -= d;
									res2 += node2[i].a;
								}
							}
						}
						cout << res1 << ' ' << res2 << '\n';
						if (res1 == res2) ans++;
					}
		}
		if (n == 2)
		{
			for (int b = 1; b <= 2; b++)
				for (int c = 1; c <= 2; c++)
					
					{
						int res1 = 0;
						for (int buy_b = 0; buy_b <= 1; buy_b++)
							for (int buy_c = 0; buy_c <= 1; buy_c++)
								
									if (buy_b * b + buy_c * c <= m)
										res1 = max(res1, node[1].a * buy_b + node[2].a * buy_c);
						int res2 = 0;
						node2[1].a = node[1].a;
						node2[2].a = node[2].a;
						
						node2[1].id = node[1].id;
						node2[2].id = node[2].id;
						
						node2[1].xjb = node2[1].a / b;
						node2[2].xjb = node2[2].a / c;
					
						sort(node2+1, node2+3, cmp);
						
						int rt = m;
						for (int i = 1; i <= 2; i++)
						{
							if (node2[i].id == 1)
							{
								if (rt - b >= 0)
								{
									rt -= b;
									res2 += node2[i].a;
								}
							}
							if (node2[i].id == 2)
							{
								if (rt - c >= 0)
								{
									rt -= c;
									res2 += node2[i].a;
								}
							}
							
						}
//						cout << res1 << ' ' << res2 << '\n';
						if (res1 == res2) ans++;
					}
		}
		
		if (n == 1)
		{
			for (int b = 1; b <= 2; b++)
					{
						int res1 = 0;
						for (int buy_b = 0; buy_b <= 1; buy_b++)
								
									if (buy_b * b <= m)
										res1 = max(res1, node[1].a * buy_b);
						int res2 = 0;
						node2[1].a = node[1].a;
						node2[1].id = node[1].id;
					
						node2[1].xjb = node2[1].a / b;
						
						sort(node2+1, node2+2, cmp);
						
						int rt = m;
						for (int i = 1; i <= 1; i++)
						{
							if (node2[i].id == 1)
							{
								if (rt - b >= 0)
								{
									rt -= b;
									res2 += node2[i].a;
								}
							}
						
							
						}
//						cout << res1 << ' ' << res2 << '\n';
						if (res1 == res2) ans++;
					}
		}
		
		
		cout << ans << '\n';
	}
}
