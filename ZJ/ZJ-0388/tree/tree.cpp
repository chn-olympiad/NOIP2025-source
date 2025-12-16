#include <bits/stdc++.h>
#define inf 1e9
#define pii pair<int, int>
#define fi first
#define se second
using namespace std;
using ll = long long;
using db = double;
constexpr int N = 8e3 + 5, M = 8e2 + 5, P = 998244353;
int T, n, m;
int head[N], cnt;
struct edge {
	int nxt, ver;
	void add(int x, int y) {
		nxt = head[x], head[x] = cnt, ver = y;
		return;
	}
} e[N];
int a[N], ans;
bool b[8];
void dfs2(int x) {
	b[a[x]] = true;
	for (int i = head[x]; i; i = e[i].nxt) {
		int y = e[i].ver;
		dfs2(y);
	}
	return;
}
void dfs(int i) {
	if (i > n) {
		int res = 0;
		for (int x = 1; x <= n; ++ x) {
			for (int j = 0; j < n; ++ j) b[j] = false;
			dfs2(x);
			for (int j = 0; j <= n; ++ j)
				if (!b[j]) {
					res += j;
					break;
				}
		}
		ans = max(ans, res);
		return;
	}
	for (int j = 0; j < n; ++ j) {
		a[i] = j;
		dfs(i + 1);
	}
	return;
}
void solve1() {
	dfs(1);
	cout << ans << '\n';
	return;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	for (cin >> T; T; -- T) {
		cin >> n >> m;
		memset(head, 0, sizeof head);
		cnt = 0;
		for (int i = 2, x; i <= n; ++ i ) {
			cin >> x;
			e[++ cnt].add(x, i);
		}
		if (n <= 7) solve1();
	}
	return 0;
}