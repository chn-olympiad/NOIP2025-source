#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define all(A) A.begin(), A.end()
#define rep(A, B, C) for (int A = B; A <= C; ++A)
#define rep2(A, B, C, D) for (int A = B; A <= C; A += D)
using namespace std;
typedef pair<int, int> PII;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
const int N = 8000 + 5;
int tt, n, m, ans;
int p[N], val[N], siz[N], depth[N], f[N];
vector<int> e[N];
vector<int> v[N];
void dfs(int x) {
	v[x].pb(val[x]);
	if (e[x].size() != 0)
		rep(i, 0, e[x].size() - 1) {
			int y = e[x][i];
			dfs(y);
			rep(j, 0, v[y].size() - 1) v[x].pb(v[y][j]);
		}
	sort(all(v[x]));
	int pos = -1;
	rep(i, 0, n + 1) {
		int idx = lower_bound(all(v[x]), i) - v[x].begin();
		if (v[x][idx] != i) { pos = i; break; }
	}
	if (pos == -1) pos = v[x].size();
	f[x] = pos;
}
void solve(int x) {
	if (x >= n + 1) { 
		dfs(1); 
		rep(i, 1, n) v[i].clear();
		int res = 0;
		rep(i, 1, n) res += f[i];
		ans = max(ans, res); 
		return;
	}
	rep(i, 0, n) val[x] = i, solve(x + 1);
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	tt = read();
	while (tt --) {
		n = read(), m = read();
		rep(i, 2, n) p[i] = read(), e[p[i]].pb(i);
		solve(1);
		printf("%lld\n", ans);
		rep(i, 1, n) e[i].clear(), v[i].clear();
		rep(i, 1, n) val[i] = siz[i] = depth[i] = 0;
	}
	return 0;
}
