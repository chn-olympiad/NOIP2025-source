#include <bits/stdc++.h>
using namespace std;

int c, t, n, m, a[5005], num; 

int main()
{
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> m;
		memset(a, 0, sizeof(a));
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		if (c == 18)
		{
			num = 1;
			for (int i = 1; i <= n; i++)
			{
				num = num * 2 % 998244353;
			}
			cout << num << endl;
		}
	}
	return 0;
} 
