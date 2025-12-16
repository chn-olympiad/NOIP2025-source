#include<bits/stdc++.h>
using namespace std;
int rd() {
	int res = 0, c = getchar();
	bool f = false;
	while (c < 48 || c > 57) {
		if (c == 45) f = true;
		c = getchar();
	}
	while (48 <= c && c <= 57) res = (res << 3) + (res << 1) + (c ^ 48), c = getchar();
	if (f) return -res;
	return res;
}
void wr(int x) {
	if (x < 0) putchar(45), x = -x;
	if (x > 9) wr(x / 10);
	putchar(x % 10 + 48);
}
const int maxn = 8005;
int n, m;
int fa[maxn];
vector<int> g[maxn];
void Read() {
	n = rd(), m = rd();
	for (int i = 2; i <= n; i ++) {
		fa[i] = rd();
		g[fa[i]].push_back(i);
	}
}
namespace brute {
	bool fe() {return n <= 18;}
	const int maxn = 20;
	int dp[maxn][2][1 << maxn];
	int mex[1 << maxn];
	bool fin[maxn];
	void dfs(int pos) {
//		wr(pos), putchar('&');
		memset(dp[pos][0], -1, sizeof(dp[pos][0]));
		for (int i = 1; i < n; i ++) dp[pos][0][1 << i] = 0;
		dp[pos][0][1] = 1;
		int f = 0;
		for (auto it: g[pos]) {
			f ^= 1;
			memset(dp[pos][f], -1, sizeof(dp[pos][f]));
			dfs(it);
			for (int s = (1 << n) - 1; ~s; s --) if (~dp[pos][!f][s]) for (int p = 0; p < 1 << n; p ++) if (~dp[it][fin[it]][p]) {
				int u = s | p;
//				if (it == 5 && s == 3 && pos == 2 && dp[pos][s] == 4) exit(666);
				if (dp[pos][f][u] < dp[pos][!f][s] - mex[s] + dp[it][fin[it]][p] + mex[u]) dp[pos][f][u] = dp[pos][!f][s] - mex[s] + dp[it][fin[it]][p] + mex[u];
//				wr(u), putchar(' ');
//				wr(s), putchar(' ');
//				wr(p), putchar(' ');
//				wr(dp[pos][s]), putchar(' ');
//				wr(dp[it][p]), putchar(' ');
//				wr(dp[pos][u]), putchar('\n');
//				if (it == 5 && u == 3 && pos == 2 && dp[pos][u] == 4) exit(777);
			}
//			putchar('*');
//			wr(pos), putchar('\n');
//			for (int i = 0; i < 1 << n; i ++) {
//				if (~dp[pos][i]) {
//					wr(i), putchar(' ');
//					wr(dp[pos][i]), putchar('\n');
//				}
//			}
//			putchar('\n');
//			if (it == 4 && pos == 2 && dp[pos][3] == 4) exit(999);
		}
		fin[pos] = f;
//		putchar('*');
//		wr(pos), putchar('\n');
//		for (int i = 0; i < 1 << n; i ++) {
//			if (~dp[pos][i]) {
//				wr(i), putchar(' ');
//				wr(dp[pos][i]), putchar('\n');
//			}
//		}
//		putchar('\n');
	}
	void Solve() {
		for (int i = 0; i < 1 << n; i ++) {
			for (int j = 0; j <= n; j ++) if (!(i >> j & 1)) {
				mex[i] = j;
				break;
			}
		}
		dfs(1);
		int ans = 0;
		for (int i = 0; i < 1 << n; i ++) ans = max(ans, dp[1][fin[1]][i]);
		wr(ans), putchar('\n');
		memset(dp, 0, sizeof(dp));
		memset(g, 0, sizeof(g));
	}
}
void MAIN() {
	Read();
	if (brute::fe()) brute::Solve();
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = rd();
	while (T --) MAIN();
}
