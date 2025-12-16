#include <bits/stdc++.h>
#define p 998244353
using namespace std;

inline long long read(void) {
	long long x = 0, f = 1; char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + c - 48, c = getchar();
	return x * f;
}

long long T, n, m, f[100000], dfn[100000], rnk[100000], cnt, ans, g[100000], w[100000];
vector<long long> nt[100000];
bool b[100000];

void init (long long x) {
	dfn[x] = ++cnt, rnk[cnt] = x, g[x] = 1;
	for (auto i : nt[x]) {
		init(i);
		g[x] += g[i];
	}
}

void dfs (long long x) {
	if (x > n) {
		long long sum = 0;
		for (int i = 1; i <= n; i++) {
			long long sum2 = 0;
			for (int j = 0; j < n; j++) b[j] = 0;
			for (int j = dfn[i]; j < dfn[i] + g[i]; j++) b[w[rnk[j]]] = 1;
			for (int j = 0; j <= n; j++) if (!b[j]) {sum2 = j; break;}
			sum += sum2;
		}
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i < n; i++) {
		w[x] = i;
		dfs(x + 1);
	}
}

int main(void) {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while (T--) {
		n = read(), m = read(), ans = 0, cnt = 0;
		for (int i = 1; i <= n; i++) nt[i]. clear();
		for (int i = 2; i <= n; i++) f[i] = read(), nt[f[i]]. push_back(i);
		init(1);
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}
