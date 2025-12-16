#include <bits/stdc++.h>
using namespace std;

const int N = 8000;

int n, m, p[N+5];
vector<int> t[N+5];

int main(void)
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int test;
	scanf("%d", &test);
	while (test--) {
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) t[i].clear();
		for (int i = 1; i <= n; i++) {
			scanf("%d", &p[i]);
			t[p[i]].push_back(i);
		}
		
		bool flag = 0;
		for (int i = 1; i <= n; i++) {
			if (g[i].size() == n - 1) {
				printf("%d\n", n + 1);
				flag = 1;
				break;
			}
		}
		
		if (flag) continue;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
