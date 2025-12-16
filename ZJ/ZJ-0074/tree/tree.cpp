#include <bits/stdc++.h>
using namespace std;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while(!isdigit(ch)) { if(ch == '-') f = -1; ch = getchar(); }
	while(isdigit(ch)) { x = x * 10 + ch - '0'; ch = getchar(); }
	return x * f;
}
const int N = 8e3 + 100;
const int M = 8e2 + 17;
const int inf = 0x3f3f3f3f;
vector<int> g[N];
int n, m, fa[N], f[2][N][M], mx[M];
inline void upd(int &x, int y) {
	if(x < y) x = y;
}
inline void solve() {
	memset(f, -0x3f, sizeof f);
	n = read(), m = read() + 10;
	for(int i = 1; i <= n; ++i) g[i].clear();
	for(int i = 2; i <= n; ++i) fa[i] = read(), g[fa[i]].push_back(i);
	for(int i = 0; i <= n; ++i) 
		for(int j = 0; j <= m; ++j) f[0][i][j] = 0;
	for(int i = n; i; --i) {
		f[1][i][0] = 0;
		for(auto j : g[i]) {
			for(int k = 0; k <= m; ++k) mx[k] = -inf;
			for(int k = 1; k <= m; ++k) upd(mx[k], max(mx[k - 1], f[1][j][k - 1] + k));
			for(int k = m; ~k; --k) {
				if(k) upd(f[1][i][k], f[1][i][k] + mx[k]);
				if(k) upd(f[1][i][k], f[0][i][k] + f[1][j][k - 1] + k);
				if(k) upd(f[1][i][k], f[1][i][k - 1] + mx[k] - 1);
				if(k) upd(f[0][i][k], f[0][i][k] + mx[k - 1]);
			}
		}
	}
	int ans = -inf;
	for(int j = 0; j <= m; ++j) upd(ans, f[1][1][j] + j + 1);
	cout << ans << '\n';
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = read();
	while(T--) solve();
}