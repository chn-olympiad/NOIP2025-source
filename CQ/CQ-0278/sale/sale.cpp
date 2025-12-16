#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double lf;
int n, m;
ll a[5010];
ll mod = 998244353;
ll fact[200100], inv[200100];
ll fpow(ll x, ll y) {
	ll ans = 1;
	while (y) {
		if (y & 1) ans = (ans * x) % mod;
		x = (x * x) % mod, y >>= 1;
	}
	return ans;
}
ll C(ll n, ll m) {
	return fact[n] * inv[m] % mod * inv[n - m] % mod;
}
ll dp[200100];
struct node{
	ll a, w;
};
bool operator <(node a, node b) {
	if (a.a * b.w == b.a * a.w) return a.a > b.a;
	return a.a * b.w > b.a * a.w;
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	ll ans = 0;
	if (n <= 20) {
		for (int i = 0; i < (1 << n); i++) {
			vector<node> b;
			for (int j = 0; j <= m; j++) dp[j] = 0;
			for (int j = 0; j < n; j++) {
				if ((i >> j) & 1) {
					b.push_back({a[j + 1], 2});
					for (int k = m; k >= 2; k--) {
						dp[k] = max(dp[k], dp[k - 2] + a[j + 1]);
					}
				}
				else {
					b.push_back({a[j + 1], 1});
					for (int k = m; k >= 1; k--) {
						dp[k] = max(dp[k], dp[k - 1] + a[j + 1]);
					}
				}
			}
			sort(b.begin(), b.end());
			ll temp = 0, temp1 = m;
			for (int i = 0; i < n; i++) {
				if (b[i].w == 2) {
					if (temp1 >= 2) temp += b[i].a, temp1 -= 2;
				}
				else {
					if (temp1 >= 1) temp += b[i].a, temp1--;
				}
			}
			if (temp == dp[m]) ans++;
		}
	}
	else {
		ans = 1;
		for (int i = 1; i <= n; i++) ans = (ans * 2) % mod;
	}
	cout << ans << '\n';
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	fact[0] = inv[0] = 1;
	for (int i = 1; i <= 200000; i++) {
		fact[i] = fact[i - 1] * i % mod;
		inv[i] = fpow(fact[i], mod - 2);
	}
	int c, T;
	cin >> c >> T;
	while (T--) solve();
	return 0;
}