#include <iostream>
#include <queue>
using namespace std;
constexpr int maxn = 1e5 + 10;
struct node {
	int x, y, now; bool opt;
	bool operator < (const node r) const {
		long long a, b;
		if (now % 2 == 1) a = x;
		else a = y;
		if (r.now % 2 == 1) b = r.x;
		else b = r.y;
		if (opt == 1) b *= 2;
		if (r.opt == 1) a *= 2;
		if (a == b) {
			if (opt == 1 && r.opt == 0) return 0;
			if (opt == 0 && r.opt == 1) return 1;
			return 0;
		}
		return a > b;
	}
} ;
priority_queue <node> q;
int main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int n; long long m; cin >> n >> m;
	for (int i = 1; i <= n; i ++) {
		int u, v; cin >> u >> v;
		node t; t.now = 1, t.x = u, t.y = v, t.opt = 0;
		node o; o.now = 1, o.x = u + v, o.y = u + v, o.opt = 1;
		q.push(t), q.push(o);
	} long long ans = 0;
	while (!q.empty()) {
		node N = q.top(); q.pop(); int last = ans;
		if (N.opt == 1) {
			for (int i = 60; i >= 0; i --) {
				if (1ll * N.x >= (1ll << (60 - i))) continue;
				if (1ll * N.x * (1ll << i) <= m) {
					m -= (1ll * N.x * (1ll << i));
					ans += 2 * (1ll << i);
				}
			}
		} else {
			if (m >= N.x) {
				m -= N.x, ans ++, N.now ++;
				q.push(N);
			} else {
				break;
			}
		}
	} cout << ans << '\n';
	return 0;
}
