#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1 << 30;
const ll INF = 1ll << 60;

const int N = 10;

vector<int> e[N];

int f[N];
bitset<10> b[N];

int n, m, ans, res;

void calc (int i, int fa) {
	for (auto y : e[i]) if (y != fa) {
		calc(y, i);
		b[i] |= b[y];
	}
	for (int j = 0; j <= n + 1; j++) if (!b[i][j]) {
		res += j;
		break;
	}
}

void dfs (int i) {
	if (i == n + 1) {
		for (int j = 1; j <= n; j++)
			for (int k = 0; k <= n; k++)
				b[j][k] = 0;
		for (int j = 1; j <= n; j++)
			b[j][f[j]] = 1;
		res = 0;
		calc(1, 0);
		ans = max(ans, res);
		return;
	}
	for (int j = 0; j <= 7; j++) {
		f[i] = j;
		dfs(i + 1);
	}
}

void solve () {
	scanf ("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) e[i].clear();
	for (int i = 2; i <= n; i++) {
		int x;
		scanf ("%d", &x);
		e[x].push_back(i);
	}
	dfs(1);
	printf("%d\n", ans);
}

int main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int tc;
	scanf ("%d", &tc);
	for (; tc--; )
		solve();
}
