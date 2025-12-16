#include <bits/stdc++.h>
using namespace std;
const long long inf = 1e18;
using ull = unsigned long long;
ull ans;
long long pre[50005];
int n, m, ql, qr, a[50005];
struct ST {
	long long mx[16][50005], mn[16][50005];
	void init() {
		for(int i = 0; i <= n; i++)
			mx[0][i] = mn[0][i] = pre[i];
		for(int i = 1; i < 16; i++)
			for(int j = 0; j + (1 << i) - 1 <= n; j++)
				mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << i - 1)]), mn[i][j] = min(mn[i - 1][j], mn[i - 1][j + (1 << i - 1)]);
		return;
	}
	long long querymx(int l, int r) {
		int p = __lg(r - l + 1);
		return max(mx[p][l], mx[p][r - (1 << p) + 1]);
	}
	long long querymn(int l, int r) {
		int p = __lg(r - l + 1);
		return min(mn[p][l], mn[p][r - (1 << p) + 1]);
	}
}S;
struct ST2 {
	long long dp[16][50005];
	void build() {
		for(int i = 0; i < 16; i++)
			for(int j = 1; j <= n; j++)
				dp[i][j] = -inf;
		return;
	}
	void update(int l, int r, long long v) {
		int p = __lg(r - l + 1);
		dp[p][l] = max(dp[p][l], v), dp[p][r - (1 << p) + 1] = max(dp[p][r - (1 << p) + 1], v);
		return;
	}
	void query() {
		for(int i = 15; i; i--)
			for(int j = 1; j + (1 << i) - 1 <= n; j++)
				dp[i - 1][j] = max(dp[i - 1][j], dp[i][j]),
				dp[i - 1][j + (1 << i - 1)] = max(dp[i - 1][j + (1 << i - 1)], dp[i][j]);
		for(int i = 1; i <= n; i++)
			ans ^= (ull)i * dp[0][i];
		return;
	}
}T;	
void f(int l, int r) {
	if(r - l + 1 < ql)
		return;
	if(l == r)
		return T.update(l, l, a[l]);
	int mid = l + r >> 1;
	for(int i = mid; i >= l; i--) {
		int lt = max(ql - (mid - i + 1), 0), rt = min(r - mid, qr - (mid - i + 1));
		if(lt <= rt) {
			auto mx = S.querymx(mid + lt, mid + rt);
			T.update(i, mid, mx - pre[i - 1]);
		}
	}
	for(int i = mid + 1; i <= r; i++) {
		int lt = max(ql - (i - mid), 0), rt = min(mid - l + 1, qr - (i - mid));
		if(lt <= rt) {
			auto mn = S.querymn(mid - rt, mid - lt);
			T.update(mid + 1, i, pre[i] - mn);
		}
	}
	return f(l, mid), f(mid + 1, r);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> a[i], pre[i] = pre[i - 1] + a[i];
	cin >> m, S.init();
	for(int i = 0; i < m; i++) {
		cin >> ql >> qr, T.build();
		f(1, n), ans = 0, T.query();
		cout << ans << '\n';
	}
	return 0;
}