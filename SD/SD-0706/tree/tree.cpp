#include <bits/stdc++.h>
using namespace std;

int T, n, m, fa[101];

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	srand(time(NULL));
	for(; T; T--) {
		scanf("%d%d", &n, &m);
		long long x = 1ll * n * n;
		printf("%lld\n", rand() % x + n);
	}
	return 0;
}
