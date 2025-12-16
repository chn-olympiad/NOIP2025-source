#include<bits/stdc++.h>
using namespace std;
#define N 8050
int T, n, m, i, j, k, f[N][805], g[N][805], v[N], h[N], r[N], l;
struct B{
	int l, r, q;
} d[N*2];
void cun(int a, int b) {
	d[++l] = {a, b, r[a]}, r[a] = l;
}
int qiu(int k, int last, int p, int z) {
	if (h[k]+z-1 <= p) return v[k]*p;
	int i, y, s=0, res=0;
	for (i=r[k]; i; i=d[i].q) {
		y = d[i].r;
		if (y == last) continue;
		res += g[y][max(p, z)], s = max(s, qiu(y, k, p, z+1)-g[y][max(p, z)]);
	}
	return res+s+max(z, p);
}
void dfs(int k, int last) {
	int i, y, j, s;
	h[k] = v[k] = 1;
	for (i=r[k]; i; i=d[i].q) {
		y = d[i].r;
		if (y == last) continue;
		dfs(y, k), v[k] += v[y], h[k] = max(h[k], h[y]+1);
	}
	for (i=1; i<=m+1; i++) {
		f[k][i] = 0;
		for (s=0, j=r[k]; j; j=d[j].q) {
			y = d[j].r;
			if (y == last) continue;
			f[k][i] += g[y][i];
			s = max(s, f[y][i+1]-g[y][i]);
		}
		f[k][i] += s+i;
		g[k][i] = qiu(k, last, i, 1);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--) {
		scanf("%d%d", &n, &m);
		for (i=1; i<=n; i++) r[i] = 0;
		for (l=0, i=2; i<=n; i++) scanf("%d", &k), cun(i, k), cun(k, i);
		dfs(1, 0);
		printf("%d\n", f[1][1]);
	}
	return 0;
}

