#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long x = 0, f = 1; char c = getchar();
	while ('0' > c || c > '9') { if (c == '-') f = -1; c = getchar(); }
	while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}

const long long N = 100010;
long long n, m, ans, w[N], fa[N], f[N];
vector<long long> g[N], p[N];
bool box[N];

void Dfs(long long x) {
	if (g[x].size() == 1 && x != 1) {
		if (w[x] == 0) f[x] = 1;
		p[x].push_back(w[x]);
	}
	for (long long y : g[x]) {
		if (y == fa[x]) continue;
		Dfs(y);
		for (long long z : p[y])
			p[x].push_back(z);
	}
	p[x].push_back(w[x]);
	memset(box, 0, sizeof box);
	for (auto y : p[x])
		box[y] = true;
	for (long long i = 0; i <= n; i++)
		if (!box[i]) {
			f[x] = i;
			break;
		}
}

void dfs(long long x) {
	if (x > n) {
		memset(f, 0, sizeof f);
		for (long long i = 0; i < N; i++)
			p[i].clear();
		Dfs(1);
		long long res = 0;
		for (long long i = 1; i <= n; i++)
			res += f[i];
		ans = max(ans, res);
		return;
	}
	
	for (long long i = 0; i <= n - 1; i++) {
		w[x] = i;
		dfs(x + 1);
	}
}

void Main() {
	n = read(), m = read();
	if (n == 1) {
		printf("0\n");
		return;
	}
	for (long long i = 2; i <= n; i++) {
		scanf("%lld", &fa[i]);
		g[i].push_back(fa[i]);
		g[fa[i]].push_back(i);
	}
	ans = 0;
	dfs(1);
	printf("%lld\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	long long T = read();
	while (T--) Main();
	return 0;
}
