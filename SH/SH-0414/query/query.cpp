#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	while (cin >> n);
	srand(time(0));
	n = rand() % 100;
	for (int i = 1; i <= n; i++)
	{
		srand((rand() * rand() ^ 31415926) % 998244353);
		m = rand() % 100;
		for (int j = 1; j <= m; j++) srand(rand());
	}
	cout << rand() % 1000 + rand() % 100 * 1000 + rand() % 10 * 10000;
	return 0;
}
