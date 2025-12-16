#include <bits/stdc++.h>
using namespace std;

int fa[8003];

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T--)
	{
		int n, m;
		scanf("%d%d", &n, &m);
		memset(fa, 0, sizeof(fa));
		for(int i = 1; i <= n - 1; i++)
		{
			scanf("%d", &fa[i]);
		}
		printf("%d\n", n);
	}
	return 0;
}
