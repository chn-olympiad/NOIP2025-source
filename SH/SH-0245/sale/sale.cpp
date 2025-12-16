#include <bits/stdc++.h>
using namespace std;
int C, T;
int n, m;
int a[200009];
int main()
{
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		cout << n * n << endl;
	}
	return 0;
}
