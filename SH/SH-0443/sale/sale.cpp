#include <bits/stdc++.h>
#define il inline
#define N 200010
#define mod 998244353
using namespace std;
typedef long long ll;

// !noip@Nov29,2025:dream

il ll read() {
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch != '-' && !(ch >= '0' && ch <= '9')) ch = getchar();
	if (ch == '-') f = -1;
	else x = ch - '0';
	ch = getchar();
	while (ch >= '0' && ch <= '9')
		x = (x << 3) + (x << 1) + ch - '0', ch = getchar();
	return x * f;
}
ll cC, _, n, m, a[N];
namespace SOLVEBF {
	#define N0 20
	struct node {
		ll w, v;
		bool operator < (const node &qq) const {
			if (v * qq.w != w * qq.v) return v * qq.w > w * qq.v;
			return v > qq.v;
		}
	}t[N0];
	ll dp[N0][N0];
}
void solveBF() {
	using namespace SOLVEBF;
	ll nPtn = (1 << n) - 1, Ans = 0;
	for (int p = 0; p <= nPtn; ++p) {
		for (int i = 1; i <= n; ++i)
			t[i].w = 1 + ((p >> i - 1) & 1), t[i].v = a[i];
		for (int i = 1; i <= n; ++i)
			for (int j = 0; j <= m; ++j)
				dp[i][j] = 0;
		for (int i = 1; i <= n; ++i)
			for (int j = 0; j <= m; ++j) {
				dp[i][j] = dp[i - 1][j];
//				cout << j << " " << t[i].w << "\n";
				if (j >= t[i].w)
					dp[i][j] = max(dp[i][j], dp[i - 1][j - t[i].w] + t[i].v);
			}
		sort (t + 1, t + n + 1);
		ll res = 0, M = m;
		for (int i = 1; i <= n; ++i)
			if (M >= t[i].w) M -= t[i].w, res += t[i].v;
		Ans += (res == dp[n][m]);
//		cout << res << " " << dp[n][m] << "\n";
//		for (int i = 1; i <= n; ++i)
//			cout << t[i].w << " " << t[i].v << "\n";
	}
	cout << Ans % mod << "\n";
}
il ll qpow(ll a, ll b) {
	if (b < 0) return 0;
	ll res = 1;
	while (b) {
		if (b & 1) (res *= a) %= mod;
		(a *= a) %= mod; b /= 2;
	}
	return res;
}
void solve68() {
	cout << qpow(2, n) % mod << "\n";
}
void solvem2() {
	sort(a + 1, a + n + 1);
	ll ans = 0;
	for (int i = 1; i <= n - 1; ++i) {
		if (a[i] <= a[n] / 2) (ans += qpow(2, i - 1)) %= mod;
		else {
			ll loc = lower_bound(a + 1, a + i + 1, a[n] - a[i]) - a - 1;
//			cout << i << " " << loc << "\n";
			ans += (qpow(2, i - 1) - qpow(2, loc)); ans %= mod;
		}
	}
	cout << (ans + qpow(2, n - 1)) % mod + 1 << "\n";
}
void solve17() {
	sort (a + 1, a + n + 1);
//	cout << a[1] << " " << a[2] << " ";
	ll ans = qpow(2, n);
	if (a[1] > a[2] / 2 && a[1] != a[2]) --ans;
	cout << ans << "\n"; 
}
int main() {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	cC = read(); _ = read();
	while (_--) {
		n = read(); m = read();
		for (int i = 1; i <= n; ++i) a[i] = read();
		if (n <= 10) solveBF();
		else if (cC == 16 || cC == 18) solve68();
		else if (m == 2) solvem2();
		else if (m == 2 * n - 2) solve17();
	}
	return 0;
}



