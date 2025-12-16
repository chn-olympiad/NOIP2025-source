#include <bits/stdc++.h>
using namespace std;
int T, n, m;
int fa[N];
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--) {
		scanf("%d %d", &n, &m);
		for(int i = 1; i <= n; i++)
			scanf("%d", &fa[i]);
		if(m == 2) {
			printf("%d\n", n + 1);
			continue;
		}
		
	}
	return 0;
}

