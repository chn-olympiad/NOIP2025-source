#include <bits/stdc++.h>
using namespace std;

const long long N = 10010;
long long C, T, plan[N], ans, n, m, a[N], f[N];
struct candy {
	double val;
	long long pr, id;
	bool operator< (const candy B) const {
		if (val != B.val) return val > B.val;
		else if (pr != B.pr) return pr > B.pr;
		return id < B.id;
	}
}c[N];

long long read() {
	long long x = 0, f = 1; char c = getchar();
	while ('0' > c || c > '9') { if (c == '-') f = -1; c = getchar(); }
	while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}


void dfs(long long x) {
	if (x > n) {
		for (long long i = 1; i <= n; i++)
			c[i].id = i, c[i].pr = a[i],
			c[i].val = 1.0 * a[i] / plan[i];
		sort(c + 1, c + n + 1);
		long long res = 0, tmp = m;
		for (long long i = 1; i <= n; i++)
			if (tmp >= plan[c[i].id])
				res += c[i].pr, tmp -= plan[c[i].id];
		memset(f, 0, sizeof f);
		for (long long i = 1; i <= n; i++)
			for (long long j = m; j >= plan[c[i].id]; j--)
				f[j] = max(f[j], f[j - plan[c[i].id]] + c[i].pr);
		if (f[m] == res) ans++;
		return;
	}
	plan[x] = 1;
	dfs(x + 1);
	plan[x] = 2;
	dfs(x + 1);
}

void Main() {
	n = read(), m = read();
	for (long long i = 1; i <= n; i++)
		a[i] = read();
	dfs(1);
	printf("%lld\n", ans);
	ans = 0;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C = read(), T = read();
	while (T--) Main();
	return 0;
}
