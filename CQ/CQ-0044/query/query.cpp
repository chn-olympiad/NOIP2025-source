#include <bits/stdc++.h>
using namespace std;
namespace WorldMachine {
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5, M = 1025, N_ = 3005;
int n, m, a[N], Lg[N], ql[M], qr[M]; ll s[N], st[16][N], mx[N_][N_], mxb[N][33]; ull ans[M];
ll qry(int l, int r) { int d = Lg[r - l + 1]; return max(st[d][l], st[d][r - (1 << d) + 1]); }
void main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 2; i <= n; i++) Lg[i] = Lg[i >> 1] + 1;
	cin >> m;
	for (int i = 1; i <= m; i++) cin >> ql[i] >> qr[i];
	if (n <= 3000) {
		for (int len = 1; len <= n; len++) {
			for (int l = 1, r = len; r <= n; l++, r++) st[0][l] = s[r] - s[l - 1];
			for (int i = 1; i <= Lg[n - len + 1]; i++) for (int j = 1; j + (1 << i) - 1 <= n - len + 1; j++) st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
			for (int i = 1; i <= n; i++) mx[i][len] = qry(max(1, i - len + 1), min(i, n - len + 1));
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= n; j++) st[0][j] = mx[i][j];
			for (int j = 1; j <= Lg[n]; j++) for (int k = 1; k + (1 << j) - 1 <= n; k++) st[j][k] = max(st[j - 1][k], st[j - 1][k + (1 << j - 1)]);
			for (int j = 1; j <= m; j++) ans[j] ^= i * ull(qry(ql[j], qr[j]));
		}
		for (int i = 1; i <= m; i++) cout << ans[i] << '\n';
		return;
	}
	bool nfA = 0;
	for (int i = 1; i <= m; i++) nfA |= ql[i] != qr[i];
	if (!nfA) {
		for (int i = 1; i <= m; i++) {
			int len = ql[i];
			for (int l = 1, r = len; r <= n; l++, r++) st[0][l] = s[r] - s[l - 1];
			for (int j = 1; j <= Lg[n - len + 1]; j++) for (int k = 1; k + (1 << j) - 1 <= n - len + 1; k++) st[j][k] = max(st[j - 1][k], st[j - 1][k + (1 << j - 1)]);
			for (int j = 1; j <= n; j++) ans[i] ^= j * ull(qry(max(1, j - len + 1), min(j, n - len + 1)));
			cout << ans[i] << '\n';
		}
		return;
	}
	int mxr = 0;
	for (int i = 1; i <= m; i++) mxr = max(mxr, qr[i]);
	if (mxr <= 32) {
		for (int len = 1; len <= mxr; len++) {
			for (int l = 1, r = len; r <= n; l++, r++) st[0][l] = s[r] - s[l - 1];
			for (int i = 1; i <= Lg[n - len + 1]; i++) for (int j = 1; j + (1 << i) - 1 <= n - len + 1; j++) st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
			for (int i = 1; i <= n; i++) mxb[i][len] = qry(max(1, i - len + 1), min(i, n - len + 1));
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= mxr; j++) st[0][j] = mxb[i][j];
			for (int j = 1; j <= Lg[mxr]; j++) for (int k = 1; k + (1 << j) - 1 <= mxr; k++) st[j][k] = max(st[j - 1][k], st[j - 1][k + (1 << j - 1)]);
			for (int j = 1; j <= m; j++) ans[j] ^= i * ull(qry(ql[j], qr[j]));
		}
		for (int i = 1; i <= m; i++) cout << ans[i] << '\n';
		return;
	}
}
}
int main() {
	freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
	WorldMachine::main();
}
