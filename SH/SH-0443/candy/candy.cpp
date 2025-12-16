#include <bits/stdc++.h>
#define il inline 
#define N 200010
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

ll n, m, nP, x[N], y[N];
struct node {
	ll co, num;
	bool operator < (const node &qq) const {
		if (co * qq.num != num * qq.co)
			return co * qq.num < num * qq.co;
		return num < qq.num;
	}
} p[N + N];
namespace SOLVEBF {
	#define N0 1010
	ll dp[N0][N0 * 10];
}
void solveBF() {
	using namespace SOLVEBF;
	for (int i = 1; i <= n; ++i)
		x[i] = read(), y[i] = read();
	for (int i = 1; i <= n; ++i)
		for (int j = 0; j <= m; ++j) {
//			cout << i << " " << j << "\n";
			dp[i][j] = dp[i - 1][j];
			if (j >= x[i])
				dp[i][j] = max(dp[i][j], dp[i - 1][j - x[i]] + 1);
			for (ll k = 1; k * (x[i] + y[i]) <= j; ++k)
				dp[i][j] = max(dp[i][j], dp[i - 1][j - k * (x[i] + y[i])] + 2 * k);
			for (ll k = 1; k * (x[i] + y[i]) + x[i] <= j; ++k)
				dp[i][j] = max(dp[i][j], dp[i - 1][j - k * (x[i] + y[i]) - x[i]] + 2 * k + 1);
		} 
	cout << dp[n][m];
}
void solve() {
	for (int i = 1; i <= n; ++i) {
		x[i] = read(); y[i] = read();
		p[++nP] = (node){x[i], 1};
		p[++nP] = (node){x[i] + y[i], 2};
	}
	sort (p + 1, p + nP + 1);
//	for (int i = 1; i <= nP; ++i)
//		cout << p[i].co << " " << p[i].num << "\n";
	ll ans = 0, lst = 0, Lst = 0, oT = 0;
	for (int i = 1; i <= nP; ++i) {
//		cout << m << " " << ans << "\n";
		if (p[i].co > m) continue;
		if (p[i].num == 1)
			m -= p[i].co, ++ans, lst = p[i].co;
		else {
//			cout << m << " " << p[i].co << "\n";
			ll T = m / p[i].co;
			m -= p[i].co * T; ans += 2 * T;
			Lst = lst; oT = p[i].co;
		}
	}
//	cout << m << " " << Lst << "\n";
	if (m + Lst >= oT && Lst > 0) ++ans;
	cout << ans;
}

int main() {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	n = read(); m = read();
	if (n <= 100 && m <= 100)
		solveBF();
	else
		solve();
	return 0;
}
