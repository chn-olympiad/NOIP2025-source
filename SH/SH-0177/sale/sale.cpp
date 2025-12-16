#include <bits/stdc++.h>
using namespace std;
using ll = long long;
static const ll P = 998244353;
static const size_t MAXN = 5e3 + 10;
int a[MAXN], cnt_pfx[MAXN], N; ll M;
ll dp[MAXN][2]; ll fac[MAXN], inv[MAXN];
ll qpow(ll x, ll y) {
	ll ans = 1LL;
	while (y) {
		if (y & 1) ans = ans * x % P;
		x = x * x % P;
		y >>= 1;
	}
	return ans;
}
void prework() {
	int MAX = 5e3; fac[0] = 1;
	for (int i = 1; i <= MAX; i++)
		fac[i] = fac[i - 1] * i % P;
	for (int i = 1; i <= MAX; i++)
		inv[i] = qpow(fac[i], P - 2);
}
ll binom(ll n, ll k) {
	if (n < k) return 0;
	return (fac[n] * inv[n - k] % P) * inv[k] % P;
}
void work() {
	cin >> N >> M;
	memset(a, 0, sizeof a);
	memset(dp, 0, sizeof dp);
	for (int i = 1; i <= N; i++)
		cin >> a[i];
	sort(a + 1, a + N + 1);
	ll cnt = 0;
	for (int i = 1; i <= N; i++) { if (a[i] / 2.0 >= a[i - 1]) cnt++; cnt_pfx[i] = cnt;	}
	ll d = 1, ans = 0;
	if (M < N) ans = qpow(2, N - M) % P;
	ll avail = M;
	while (M - 2 >= 0 && d <= cnt) {
		M -= 2; avail --; ll v = 0LL;
		for (int i = 1; i <= d; i++)
			v = (binom(cnt_pfx[N] - cnt_pfx[N - avail - 1], i) + v) % P;
		if (avail < N) v = v * qpow(2, N - avail) % P;
		ans += v;
		d++;
	}
	//for (int i = 1; i <= N; i++)
	//	cout << dp[i][0] << " " << dp[i][1] << "\n";
	cout << ans << "\n";	
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr); prework();
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T; cin >> C >> T;
	while (T--) work();
	return 0;
}
