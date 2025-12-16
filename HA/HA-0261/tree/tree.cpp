#include <iostream>
#include <vector>
using namespace std;
int t, n, m, fa[8001];
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 2; i <= n; i++)
			cin >> fa[i];
		cout << n + 1 << '\n';
	}
	return 0;
}
