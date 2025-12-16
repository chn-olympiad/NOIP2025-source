#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 50;
const int M = 110;
const ll inf = 1e18;
const int mod = 998244353;
int c, T, n, m, res;
ll ma, f[N][M];
struct info {
	int a, w, id;
	double val;
	bool operator < (const info &A) const {
		if(val == A.val) {
			if(a == A.a) return id < A.id;
			return A.a < a;
		}
		return A.val < val;
	}
} cd[N], tcd[N];

void dfs(int p) {
	if(p == n + 1) {
		for(int i = 1; i <= n; i++) {
			cd[i].val = 1.0 * cd[i].a / cd[i].w;
			tcd[i] = cd[i];
		}
		sort(tcd + 1, tcd + n + 1);
		ll now = 0;
		int tm = m;
		for(int i = 1; i <= n; i++) {
			if(tm >= tcd[i].w) {
				now += tcd[i].a;
				tm -= tcd[i].w;
			}
		}
		memset(f, 0, sizeof(f));
		for(int i = 1; i <= n; i++) {
			for(int j = 0; j <= m; j++) {
				if(j >= tcd[i].w)
					f[i][j] = max(f[i][j], f[i - 1][j - tcd[i].w] + tcd[i].a);
				f[i][j] = max(f[i][j], f[i - 1][j]);
			}
		}
		if(now == f[n][m]) ++res;
		return;
	}
	cd[p].w = 1;
	dfs(p + 1);
	cd[p].w = 2;
	dfs(p + 1);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--) {
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) {
			scanf("%d", &cd[i].a);
			cd[i].id = i;
		}
		res = 0;
		ma = 0;
		dfs(1);
		printf("%d\n", res);
	}
	return 0;
}
