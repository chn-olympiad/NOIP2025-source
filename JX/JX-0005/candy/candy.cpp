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
const int N = 1e5 + 5;
int value[N][2], sum[N];
priority_queue < int> q;
inline void solve() {
	int n; ll m, ans = 0; read(n), read(m);
	int mnn = 2000000000, pos;
	for (int i = 1; i <= n; ++ i) {
		read(value[i][1]), read(value[i][0]);
		sum[i] = value[i][0] + value[i][1];
		if (sum[i] < mnn) mnn = min(mnn, sum[i]), pos = i;
	}
	for (int i = 1; i <= n; ++ i) if (value[i][1] < mnn) q.push(-value[i][1]);
	ll nw = 0, k = m / mnn;
	ans = max(ans, nw + k * 2);
	while (!q.empty()) {
		int v = -q.top(); q.pop();
		if (m < v) break;
		m -= v; nw ++; k = m / mnn;
		ans = max(ans, nw + k * 2);
	}
	write(ans);
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	// freopen("candy.err", "w", stderr);
	int T = 1; while (T --) solve();
}
/*
bei T1 ka le 1h

dao mei, dao mei, dao mei
*/