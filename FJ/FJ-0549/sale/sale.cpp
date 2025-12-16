/*
9:43  Let me see see
10:00  bei xia ku le   shen mi shu xue ti tai ku bu le
*/ 

#include <bits/stdc++.h>
#define int long long

template<typename T> void read(T &x) {
	x = 0; char ch = getchar();
	for (; !isdigit(ch); ch = getchar());
	for (; isdigit(ch); ch = getchar()) x = ch == '-' ? -x : (x << 3) + (x << 1) + ch - 48;
}
template<typename T> void ckmax(T &x, T y) { x = x > y ? x : y; }
template<typename T> void ckmin(T &x, T y) { x = x < y ? x : y; }

const int N = 5e3 + 7;
const int Mod = 998244353;

struct Node {
	int A, W;
	bool operator < (const Node &rhs) const {
		if (A * rhs.W == rhs.A * W) return A > rhs.A;
		return A * rhs.W > rhs.A * W;
	}
} p[N];

int a[N], w[N], f[N];
int Case, T, n, m, ans;

int check() {
	int cnt = 0, M = m;
	for (int i = 1; i <= n; i ++) p[i] = (Node){ a[i], w[i] };
	std::sort(p + 1, p + n + 1);
	for (int i = 1; i <= n; i ++) if (M >= p[i].W) M -= p[i].W, cnt += p[i].A;
	for (int i = 1; i <= m; i ++) f[i] = 0;
	for (int i = 1; i <= n; i ++) for (int j = m; j >= w[i]; j --) ckmax(f[j], f[j - w[i]] + a[i]);
//	for (int i = 1; i <= n; i ++) printf("%lld ", w[i]); printf("\n");
//	printf("%lld %lld\n", cnt, f[m]);
	return cnt == f[m];
}

void dfs(int x) {
	if (x > n) return ans += check(), void();
	w[x] = 1; dfs(x + 1); w[x] = 2; dfs(x + 1);
}

int ksm(int x, int k) { int res = 1; for (; k; k >>= 1, x = (x * x) % Mod) if (k & 1) res = (res * x) % Mod; return res; }

void Solve() {
	printf("%lld\n", ksm(2ll, n));
}

void solve() {
	ans = 0;
	read(n); read(m); for (int i = 1; i <= n; i ++) read(a[i]);
	if (m == 2 * n - 1) Solve();
	else {
		dfs(1); printf("%lld\n", ans);
	}
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	for (read(Case), read(T); T --; ) solve();
	
	return 0;
} 
