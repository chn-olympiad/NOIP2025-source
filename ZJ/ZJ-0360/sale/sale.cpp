#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define all(A) A.begin(), A.end()
#define rep(A, B, C) for (int A = B; A <= C; ++A)
#define rep2(A, B, C, D) for (int A = B; A <= C; A += D)
#define fi first
#define se second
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
const int N = 1e6 + 5, mod = 998244353;
int C, tt;
int n, m, ans;
int a[N], w[N], f[N];
bool cmp(PII x, PII y) { return x.fi == y.fi ? x.se > y.se : x.fi > y.fi; }
int chk() {
	rep(i, 1, n)
		for (int j = m; j >= w[i]; --j)
			f[j] = max(f[j], f[j - w[i]] + a[i]);
	int tmp = 0; 
	rep(i, 0, m) tmp = max(tmp, f[i]), f[i] = 0;
	vector<PII> v;
	rep(i, 1, n) v.pb({ 2 / w[i] * a[i], w[i] });
	sort(all(v), cmp);
	int ret = m, res = 0;
	rep(i, 0, v.size() - 1) {
		if (ret < v[i].se) continue;
		ret -= v[i].se, res += v[i].first * v[i].se / 2;
	}  
	return tmp <= res;
}
void dfs(int x) {
	if (x == n + 1) { ans = (ans + chk()) % mod; return; }
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}
int chkA() {
	rep(i, 2, n) if (a[i] != a[i - 1]) return 0;
	return 1;
}
int qmi(int y) {
	int x = 2, res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		y >>= 1, x = x * x % mod;
	}
	return res;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C = read(), tt = read();
	while (tt --) {
		n = read(), m = read();
		rep(i, 1, n) a[i] = read();
		if (chkA()) {
			printf("%lld\n", qmi(n));
			continue;
		}
		dfs(1);
		printf("%lld\n", ans), ans = 0;
	}
	return 0;
}
