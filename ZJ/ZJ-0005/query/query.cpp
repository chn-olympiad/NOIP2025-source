#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
using ll = long long;
int n, q, w[N], cl, cr;
ll s[N], stmx[20][N], stmn[20][N];

inline int querymx(int l, int r) {
	int t = __lg(r - l + 1);
	return max(stmx[t][l], stmx[t][r - (1 << t) + 1]);
}
inline int querymn(int l, int r) {
	// cerr << "find querymn:" << l << ' ' << r << endl;
	int t = __lg(r - l + 1);
	return min(stmn[t][l], stmn[t][r - (1 << t) + 1]);
}
ll ans[N], ta[N], tb[N];
inline void calc(int x, int L, int R) {
	ll p1 = -0x3f3f3f3f3f3f3f3f, p2 = -0x3f3f3f3f3f3f3f3f;
	// cerr << "find youmo:" << x << ' ' << L << ' ' << R << endl;
	for (int i = min(x - 1, R - cl); i >= max(x - cr, L - 1); i--) ta[i + 1] = querymx(max(x, i + cl), min(R, i + cr)) - s[i]; // cerr << "find ta:" << i + 1 << ' ' << ta[i + 1] << ' ' << s[i] << ' ' << max(x, i + cl) << ' ' << min(R, i + cr) << ' ' << querymx(max(x, i + cl), min(R, i + cr)) << endl;
	if (min(x - 1, R - cl) + 1 >= max(x - cr, L - 1) + 1)
		for (int i = max(x - cr, L - 1) + 1; i <= x; i++) p1 = max(p1, ta[i]), ta[i] = -0x3f3f3f3f3f3f3f3f, ans[i] = max(ans[i], p1);
	for (int i = max(x, L - 1 + cl); i <= min(x + cr - 1, R); i++) tb[i] = s[i] - querymn(max(L - 1, i - cr), min(x - 1, i - cl)); // cerr << "find tb:" << i << ' ' << tb[i] << endl;
	if (min(x + cr - 1, R) >= max(x, L - 1 + cl))
		for (int i = min(x + cr - 1, R); i >= x; i--) p2 = max(p2, tb[i]), tb[i] = -0x3f3f3f3f3f3f3f3f, ans[i] = max(ans[i], p2);
}
void solve(int L, int R) {
	// cerr << "find solve:" << L << ' ' << R << ' ' << cl << endl;
	if (R - L + 1 < cl) return;
	int M = L + R >> 1;
	calc(M, L, R);
	// for (int i = L; i <= R; i++) calc(i, L, R);
	solve(L, M - 1), solve(M + 1, R);
}
bool used[N];
unsigned long long pvp[N];
ll made[33][N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	memset(ta, -0x3f, sizeof(ta));
	memset(tb, -0x3f, sizeof(tb));
	memset(pvp, -0x3f, sizeof(pvp));
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> w[i], s[i] = s[i - 1] + w[i], stmx[0][i] = stmn[0][i] = s[i];
	cin >> q;
	for (int i = 1; i < 20; i++)
		for (int j = 0; j + (1 << i) - 1 <= n; j++) stmx[i][j] = max(stmx[i - 1][j], stmx[i - 1][j + (1 << i - 1)]);
	for (int i = 1; i < 20; i++)
		for (int j = 0; j + (1 << i) - 1 <= n; j++) stmn[i][j] = min(stmn[i - 1][j], stmn[i - 1][j + (1 << i - 1)]);
	for (int p = 1; p <= 32; p++) {
		memset(ans, -0x3f, sizeof(ans[0]) * (n + 2));
		cl = cr = p;
		solve(1, n);
		memcpy(made[p], ans, sizeof(made[p]));
	}
	for (int i = 1; i <= q; i++) {
		memset(ans, -0x3f, sizeof(ans[0]) * (n + 2));
		cin >> cl >> cr;
		if (cr <= 32) {
			unsigned long long res = 0;
			for (int j = cl; j <= cr; j++)
				for (int k = 1; k <= n; k++) ans[k] = max(ans[k], made[j][k]);
			for (int j = 1; j <= n; j++) 
				res ^= (unsigned long long)(j) * (unsigned long long)(ans[j]);
			cout << res << '\n';
			continue;
		}
		if (cl == cr && used[cl]) {
			cout << pvp[cl] << '\n';
			continue;
		}
		solve(1, n);
		unsigned long long res = 0;
		for (int j = 1; j <= n; j++) 
			res ^= (unsigned long long)(j) * (unsigned long long)(ans[j]);
		if (cl == cr) {
			pvp[cl] = res, used[cl] = 1;
		}
		cout << res << endl;
	}
	// cerr << double(clock()) / CLOCKS_PER_SEC << endl;
	return 0;
}
/*
4
2 4 -5 1
1
3 4

*/