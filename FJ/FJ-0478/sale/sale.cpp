#include <bits/stdc++.h>
using namespace std;
#define int long long

inline int read() {
	int flag = 1, x = 0; char c = getchar();
	while (c < '0' && c > '9') {
		if (c == '-') flag = -1;
		c = getchar();
	} 
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x;
}

const int N = 1010, Mod = 998244353;
int c, T, n, m, w[N], f[N << 1];
struct Node { int x, id, w; } a[N], b[N];

inline int add(int &a, int b) {
	return a = (a + b) % Mod;
}

void solve() {
	n = read(), m = read();
	for (int i = 1; i <= n; i ++) a[i] = {read(), i}, b[i] = a[i];
	int res = 0;
	for (int k = 0; k < (1 << n); k ++) {
		for (int i = 1; i <= n; i ++) a[i] = b[i];
		for (int j = 1; j <= n; j ++) a[j].w = (k >> j - 1 & 1) + 1;
		for (int i = 0; i <= m; i ++) f[i] = 0;
		for (int i = 1; i <= n; i ++)
			for (int j = m; j >= a[i].w; j --) 
				f[j] = max(f[j], f[j - a[i].w] + a[i].x);
		sort(a + 1, a + 1 + n, [&](Node a, Node b) {
			if (a.x * b.w == b.x * a.w) {
				if (a.w == b.w) return a.id < b.id;
				return a.w > b.w;
			} 
			return a.x * b.w > b.x * a.w; 
		});
		int ans = 0, rest = m, ans2 = 0;
		for (int i = 1; i <= n; i ++) 
			if (rest >= a[i].w) rest -= a[i].w, ans += a[i].x;
		for (int i = 0; i <= m; i ++) ans2 = max(ans2, f[i]); 
		if (ans == ans2) res ++;
	}
	printf("%d\n", res);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	c = read(), T = read();
	while (T --) solve();
	return 0;
}
