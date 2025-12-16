#include <bits/stdc++.h>
#define il inline
namespace Fast_IO {
	template <typename T> il void read(T &x) {
		x = 0; bool f = 0; char ch = getchar();
		while (!isdigit(ch)) f |= (ch == '-'), ch = getchar();
		while (isdigit(ch)) x = x * 10 + ch - 48, ch = getchar();
		x = f ? -x : x;
	}
	template <typename T> il void write(T x, char c = '\n') {
		if (x) {
			if (x < 0) putchar('-'), x = -x;
			char a[30]; short l;
			for (l = 0; x; x /= 10) a[l++] = x % 10 ^ 48;
			for (l --; l >= 0; l --) putchar(a[l]);
		} else putchar('0');
		putchar(c);
	}
} using namespace Fast_IO;
using namespace std;

#define int long long
const int Mod = 998244353;
const int Maxn = 5005;
struct Node {int orig, w, id; double x;} a[Maxn], b[Maxn];
int n, m, T, c, ans, vis[Maxn], W;
il bool cmp(Node a, Node b) {
	if (a.x != b.x) return a.x > b.x;
	else if (a.orig != b.orig) return a.orig > b.orig;
	else return a.id < b.id;
}
void dfs_son(int tot, int sum, int k, int &res2) {
	if (tot == 0 || k == 0) {
		res2 = max(res2, sum);
		return ;
	}
	for (int i = 1; i <= n; i ++)
		if (!vis[i] && k >= b[i].w) {
			vis[i] = 1;
			dfs_son(tot - 1, sum + b[i].orig, k - b[i].w, res2);
			vis[i] = 0;
		}
}
il bool calc() {
	int res1 = 0, res2 = 0;
	W = m;
	for (int i = 1; i <= n; i ++)
		a[i].x = a[i].orig * 1.0 / a[i].w, b[i] = a[i], vis[i] = 0;
	sort(b + 1, b + n + 1, cmp);
	for (int i = 1; i <= n; i ++) {
		if (W >= b[i].w) W -= b[i].w, res1 += b[i].orig;
	}
	W = m;
	int tot = n;
	dfs_son(tot, 0, W, res2);
	return res1 >= res2;
}
void dfs(int u) {
	if (u == n + 1) {
		int res = calc();
		ans += res;
		return ;
	}
	a[u].w = 1;
	dfs(u + 1);
	a[u].w = 2;
	dfs(u + 1);
}
il int ksm(int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = a * a % Mod)
		if (b & 1) res = res * a % Mod;
	return res;
}
il void solve() {
	read(n), read(m), ans = 0;
	for (int i = 1; i <= n; i ++)
		read(a[i].orig), a[i].id = i, a[i].w = a[i].x = vis[i] = 0;
	if (c == 18) {
		ans = ksm(2, n);
		write(ans);
		return ;
	}
	if (1 <= c && c <= 5) {
		dfs(1);
		write(ans);
		return ;
	}
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	read(c), read(T);
	while (T --) solve();
	return 0;
}
/*
1 1
3 2
1 3 5
*/
