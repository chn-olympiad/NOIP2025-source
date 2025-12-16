#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
constexpr int N = 5e4;
int n, m;
LL a[N + 5];
int nxt[N + 5];
int stk[N + 5], top;
struct node {
	int l, r;
	LL val;
	constexpr bool operator <(const node &x) const {
		return val > x.val;
	}
} b[20000005];
int cnt;
int q[N + 5], l, r;
struct DSU {
	int fa[N + 5];
	void init(int n) {
		for (int i = 1; i <= n; i++) fa[i] = i;
	}
	int find(int u) {
		return u == fa[u] ? u : fa[u] = find(fa[u]);
	}
} dsu;
LL ans[N + 5];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		a[i] += a[i - 1];
	}
	stk[0] = n + 1;
	for (int i = n; i >= 1; i--) {
		while (top && a[stk[top] - 1] >= a[i - 1]) top--;
		nxt[i] = stk[top];
		stk[++top] = i;
	}
	scanf("%d", &m);
	for (int _ = 1; _ <= m; _++) {
		int x, y;
		scanf("%d%d", &x, &y);
		cnt = 0;
		l = 1, r = 0;
		for (int i = x - y + 1; i <= n - x + 2; i++) {
			if (i >= 1)
				while (l <= r && q[l] - i + 1 < x) {
					for (int j = max(1, q[l] - y + 1); j < i; j = nxt[j])
						b[++cnt] = {j, q[l], a[q[l]] - a[j - 1]};
					l++;
				}
			if (i <= n - y + 1) {
				int tmp = i + y - 1, pos = r;
				while (l <= r && a[q[r]] <= a[tmp]) r--;
				for (int p = r + 1; p <= pos; p++) {
					int val = q[p];
					for (int j = max(1, val - y + 1); j <= val - x + 1; j = nxt[j]) {
						b[++cnt] = {j, val, a[val] - a[j - 1]};
					}
				}
				q[++r] = tmp;
			}
		}
		sort(b + 1, b + cnt + 1);
		dsu.init(n + 1);
		for (int i = 1; i <= cnt; i++)
			for (int j = dsu.find(b[i].l); j <= b[i].r; ) {
				ans[j] = b[i].val;
				int nxt = dsu.find(j + 1);
				dsu.fa[j] = nxt, j = nxt;
			}
		ULL res = 0;
		for (int i = 1; i <= n; i++)
			res ^= (ULL)i * ans[i];
		printf("%llu\n", res);
	}
	return 0;
}

