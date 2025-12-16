#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = (int)8e3 + 11;
int n, m, c[N], s[N];
vector<int> edges[N];

inline void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 2; i <= n; i++) {
		int u;
		scanf("%d", &u);
		edges[u].push_back(i);
	}
	if (m == 1) {
		printf("%d\n", n + 1);
		return;
	}
	printf("%d\n", n * (n + 1) / 2);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T--)
		solve();
	return 0;
}
