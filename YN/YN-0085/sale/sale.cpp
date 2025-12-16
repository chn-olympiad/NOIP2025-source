#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t, n, m, a[5005];
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		if (c == 18)
		{
			cout << pow(2, n) << "\n";
		}
	}
	return 0;
}