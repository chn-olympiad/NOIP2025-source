#include <bits/stdc++.h>
using namespace std;
char *p1, *p2, buf[1 << 20];
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1 ++)
template <typename T> inline void read(T &u) {
	u = 0; bool fl = 0; char c = gc();
	while (!isdigit(c)) fl |= c == '-', c = gc();
	while (isdigit(c)) u = (u << 3) + (u << 1) + (c ^ 48), c = gc();
	if (fl) u = ~(u - 1);
}
template <typename T> inline void write(T u) {
	static int stk[40], top = 0; if (u < 0) putchar('-'), u = ~(u - 1);
	while (u) stk[++ top] = u % 10, u /= 10;
	if (!top) putchar('0');
	while (top) putchar(stk[top --] ^ 48);
	return putchar('\n'), void();
}
typedef long long ll;
typedef unsigned long long ull;
#define lowbit(i) ((i) & (-(i)))
const int N = 5e4 + 5;
const int M = 3005;
int n, Q, a[N]; ll val[N];
int T[N << 2], stk[M], top; ll mx[M][M];
ll ans[N];
priority_queue < pair <ll, int> > q;
inline void solve() {
	read(n);
	for (int i = 1; i <= n; ++ i) read(a[i]);
	for (int len = 0; len < n; ++ len) {
		// cerr << len << '\n';
		for (int i = 1; i + len <= n; ++ i) val[i] += a[i + len];
		while (!q.empty()) q.pop();
		// cerr << "?\n";
		for (int i = 1; i <= n; ++ i) {
			// cerr << i << '\n';
			if (i + len <= n) q.push(make_pair(val[i], i));
			// cerr << "?\n";
			// cerr << (int)q.size() << '\n';
			while (q.top().second < i - len) q.pop();
			// cerr << "?\n";
			mx[i][len + 1] = q.top().first;
		}
	}
	read(Q);
	ull res = 0;
	for (int i = 1, l, r; i <= Q; ++ i) {
		read(l), read(r);
		// cerr << l << ' ' << r << '\n';
		for (int i = 1; i <= n; ++ i) ans[i] = -10000000000ll;
		for (int k = l; k <= r; ++ k)
			for (int i = 1; i <= n; ++ i) ans[i] = max(ans[i], mx[i][k]);
		res = 0;
		for (int i = 1; i <= n; ++ i) res = res ^ ((ull)i * ans[i]);
		write(res);
	}
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T = 1; while (T --) solve();
}