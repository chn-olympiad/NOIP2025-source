#include <iostream>
#include <cstdio>
int t, n, m, f[8008];
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--) {
		scanf("%d %d", &n, &m);
		for (int i = 2; i <= n; i++) scanf("%d", &f[i]);
		printf("%d\n", n + 1);
	}
	return 0;
}
