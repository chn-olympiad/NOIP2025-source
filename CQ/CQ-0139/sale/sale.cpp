#include <bits/stdc++.h>
#define rep(i, x, n) for(int i = x; i <= n; i ++)
#define dep(i, x, n) for(int i = x; i >= n; i --)
#define dbg(x) std::cout << #x << ":" << x << ' '
#define arrin(a, n) rep(i, 1, n) a[i] = read()
#define arrout(a, n) rep(i, 1, n) printk(a[i])
#define arrall(a, n) a + 1, a + 1 + n
#define all(x) x.begin(), x.end()
#define PII std::pair<int, int>
#define l_b lower_bound
#define u_b upper_bound
#define p_b push_back
#define int long long
#define CI const int
#define ss second
#define ff first

int read() {
	int r = 0, w = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') w = ch == '-' ? -1 : w, ch = getchar();
	while(ch >= '0' && ch <= '9') r = (r << 1) + (r << 3) + (ch ^ 48), ch = getchar();
	return r * w;
}

void print(int x) {
	if(x < 0) putchar('-'), x = -x;
	if(x >= 10) print(x / 10);
	putchar(x % 10 + '0');
} template<typename ...Args>
void print(int x, Args... args) { print(x), print(args...); }

void printk(int x) { print(x), putchar(' '); }
template<typename ...Args>
void printk(int x, Args... args) { printk(x), printk(args...); }

void printl(int x) { print(x), putchar('\n'); }
template<typename ...Args>
void printl(int x, Args... args) { printl(x), printl(args...); }

CI N = 1e5 + 5, MOD = 998244353;
int Ca, T, n, m, ma, ans, a[N], c[N], dp[N], fac[N], inv[N];
int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % MOD;
		a = a * a % MOD, b >>= 1;
	}
	return res;
}
void init(int n) {
	fac[0] = inv[0] = 1;
	rep(i, 1, n) fac[i] = fac[i - 1] * i % MOD;
	inv[n] = qpow(fac[n], MOD - 2);
	dep(i, n - 1, 1) inv[i] = inv[i + 1] * (i + 1) % MOD;
}
int C(int n, int m) { return fac[n] * inv[m] % MOD * inv[n - m] % MOD; }
void dfs(int step) {
	if(step > n) {
		int res = 0;
		rep(i, 1, m) dp[i] = -1e9;
		dp[0] = 0;
		rep(i, 1, n) dep(j, m, c[i]) dp[j] = std::max(dp[j], dp[j - c[i]] + a[i]);
		rep(j, 1, m) res = std::max(res, dp[j]);
		std::priority_queue<PII> q;
		rep(i, 1, n) q.push({ 2 * a[i] / c[i], c[i] });
		int sum = 0, t = m;
		while(!q.empty() && t > 0) {
			auto u = q.top(); q.pop();
			if(t < u.ss) continue;
			t -= u.ss, sum += u.ff * u.ss / 2;
		}
		ans += sum == res;
//		if(c[1] == 2 && c[2] == 2 && c[3] == 1) dbg(sum), dbg(dp[2]), puts("");
		return ;
	}
	c[step] = 1;
	dfs(step + 1);
	c[step] = 2;
	dfs(step + 1);
}
void solve10() { dfs(1), printl(ans); }
void solveA() { printl(qpow(2, n)); }
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	Ca = read(), T = read();
	init(N - 5);
	while(T --) {
		n = read(), m = read(), ma = ans = 0;
		arrin(a, n);
		if(Ca <= 5) solve10();
		if(Ca == 18) solveA();
	}
	return 0;
}
