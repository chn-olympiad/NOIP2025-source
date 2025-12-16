#include <bits/stdc++.h>
using namespace std;

int n, m;
int v[3][100005], a, w[100005];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> v[1][i] >> v[0][i];
		if (v[1][i] != v[0][i])
		{
			a++;
		}
	}
	if (a == 0) // 特殊性质 A 
	{
		int va[100005];
		for (int i = 1; i <= n; i++)
		{
			va[i] = v[0][i];
		}
		sort(va+1, va+1+n);
		int num = m / va[1];
		cout << num;
	}
	else if (n == 1) // 测试点 1 
	{
		int mm = m, num = 0;
		for (int i = 1; i <= m; i++)
		{
			if (mm - v[i % 2][1] >= 0)
			{
				mm -= v[i % 2][1];
				num++;
			}
			else
			{
				break;
			}
		}
		cout << num;
	}
	else // 测试点 2 - 13 
	{
		int f[10005][3], num = 0;
		memset(f, 0, sizeof(f));
		memset(w, 1, sizeof(w));
		for (int i = m; i >= 0; i--)
		{
			int u = 0;
			for (int j = 1; j <= n; j++)
			{
				if (i + v[w[j]][j] <= m)
				{
					if (f[i + v[w[j]][j]][1 - w[j]] + 1 > f[i][w[j]])
					{
						f[i][w[j]] = f[i + v[w[j]][j]][1 - w[j]] + 1;
						w[u] = 1 - w[u];
						u = j;
						w[u] = 1 - w[u];
					}
				}
			}
			num = max(num, f[i][0]);
			num = max(num, f[i][1]);
		}
		cout << num;
	}
	return 0;
} 
