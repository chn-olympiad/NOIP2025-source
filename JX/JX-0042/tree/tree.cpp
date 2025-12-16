#include <bits/stdc++.h>
using namespace std;
#define rep(i, l, r) for (int i = l; i <= (r); ++i)
#define per(i, r, l) for (int i = r; i >= (l); --i)
#define req(i, l, r) for (int i = l; i < (r); ++i)
#define qer(i, r, l) for (int i = r; i > (l); --i)
const int N = 8002;
struct edge {
	int v, nxt;
} e[N];
int n, m, fa[N], a[N], ans, idx, h[N];
#define add(a, b) e[++idx] = {b, h[a]}, h[a] = idx
int cnt[N], mex;
void dfs2(int u) {
	++cnt[a[u]];
	while (cnt[mex]) ++mex;
	for (int i = h[u]; i; i = e[i].nxt) dfs2(e[i].v);
}
void solve() {
	int sum = 0;
	rep(i, 1, n) mex = 0, memset(cnt, 0, n << 2), dfs2(i), sum += mex;
	ans = max(ans, sum);
}
void dfs1(int x) {
	if (x == n + 1) {
		solve();
		return;
	}
	req(i, 0, n) a[x] = i, dfs1(x + 1);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T;
	cin >> T;
	while (T--) {
		cin >> n >> m;
		rep(i, 2, n) cin >> fa[i];
		rep(i, 1, n) h[i] = 0;
		rep(i, 1, idx) e[i] = {0, 0};
		idx = 0;
		rep(i, 2, n) add(fa[i], i);
		ans = 0;
		dfs1(1);
		cout << ans << '\n';
	}
	return 0;
}
/*
g++ -o tree tree.cpp -std=c++14 -O2 -static
./tree
diff 1.out 1.ans -Bb
*/