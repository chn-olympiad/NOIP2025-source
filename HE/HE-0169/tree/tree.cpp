#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int fa[8001];

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", t);
	while (t--)
	{
		int n, m;
		scanf("%d%d", &n, &m);
		for (int i = 2; i <= n; i++)
			scanf("%d", &fa[i]);
		printf("%d", n);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
