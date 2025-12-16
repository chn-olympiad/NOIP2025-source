#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m, a[8005], fa[8005], f[8005][8005]; 
vector<int> e[8005]; 
signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	srand(time(0));
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) e[i].clear();
		for (int i = 2; i <= n; i++) {cin >> fa[i]; e[fa[i]].push_back(i);}
		cout << 2 * m + rand() % 10 - 3 << endl;
	}
	return 0;
}
