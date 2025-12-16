#include<bits/stdc++.h>
using namespace std;
const int N = 11;
int c, t;
int n, m;
long long ans = 0;
struct Candy
{
	int a, w, id;
	double v;
}candy[N];
long long f[N][N * 2];
bool cmp1(Candy x, Candy y)
{
	if(x.v != y.v)
		return x.v > y.v;
	if(x.a != y.a)
		return x.a > y.a;
	return x.id < y.id;
}
bool cmp2(Candy x, Candy y)
{
	return x.id < y.id;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t --)
	{
		ans = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i ++)
			cin >> candy[i].a, candy[i].id = i;
		for(int i = 0;i < (1 << n);i ++)
		{
			memset(f, 0, sizeof f);
			for(int j = 1;j <= n;j ++)
				candy[j].w = ((i >> (j - 1)) & 1) + 1, candy[j].v = candy[j].a * 1.0 / (candy[j].w * 1.0);
			sort(candy + 1, candy + n + 1, cmp1);								
			long long res = 0;
			int p = m;
			for(int j = 1;j <= n;j ++)
			{
				if(p >= candy[j].w)
					res += candy[j].a, p -= candy[j].w;
			}
			for(int j = 1;j <= n;j ++)
			{
				for(int k = 0;k <= m;k ++)
				{
					f[j][k] = f[j - 1][k];
					if(k >= candy[j].w) f[j][k] = max(f[j][k], f[j - 1][k - candy[j].w] + candy[j].a);
				}
			}
			if(f[n][m] <= res) ans ++;
			sort(candy + 1, candy + n + 1, cmp2);
		}
		cout << ans << endl;
	}
	return 0;
}
