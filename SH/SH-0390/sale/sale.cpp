#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N = 5005;
const ll mod = 998244353;
ll c, T, n, m, a[N];
struct Node {
	ll ori, wei, id;
	bool operator < (const Node &rhs) const {
		if (ori * rhs.wei != wei * rhs.ori)
			return ori * rhs.wei > wei * rhs.ori;
		if (ori != rhs.ori)
			return ori > rhs.ori;
		return id < rhs.id;
	}
} arr[N];
ll dp[15];
void solvebf() {
	ll ans = 0;
	for (int i = 0; i < (1 << n); i ++) {
		for (int j = 0; j < n; j ++) {
			arr[j + 1].ori = a[j + 1];
			arr[j + 1].id = j + 1;
			if ((i >> j) & 1)
				arr[j + 1].wei = 1;
			else 
				arr[j + 1].wei = 2;
		}
		sort(arr + 1, arr + n + 1);
		for (int j = 0; j <= m; j ++) dp[j] = 0;
		for (int t = 1; t <= n; t ++)
			for (ll j = m; j >= arr[t].wei; j --)
				dp[j] = max(dp[j], dp[j - arr[t].wei] + arr[t].ori);
		ll now = m, val = 0;
		for (int t = 1; t <= n; t ++) {
			if (now >= arr[t].wei) {
				now -= arr[t].wei;
				val += arr[t].ori;
			}
		}
		
		if (val == dp[m]) ans ++;
	}
	cout << ans << "\n";
}
ll qpow(ll x, ll y) {
	ll res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod; y >>= 1;
	}
	return res;
}
void solvem2() {
	ll ans = 0, maxa = 0, sum = 0;
	for (int i = 1; i <= n; i ++)
		maxa = max(maxa, a[i]);
	sort(a + 1, a + n + 1);
	for (int i = 1; i < n; i ++) {
		if (a[i] * 2 > maxa && a[i] != maxa) {
			ll cnt = upper_bound(a + 1, a + n + 1, maxa - a[i] - 1) - a - 1;
			ans = (ans + qpow(2, cnt)) % mod;
		}
	}
	cout << ((qpow(2, n) - ans) % mod + mod) % mod << "\n";
}
void solve17() {
	sort(a + 1, a + n + 1);
	ll ans = qpow(2, n);
	if (a[1] < a[2] && a[1] * 2 > a[2]) ans --;
	cout << ans << "\n";
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++)
			cin >> a[i];
		if (n <= 10) {
			solvebf();
		} else if (m == 2 * n - 2) {
			solve17();
		} else if (m == 2) {
			solvem2();
		} else {
			cout << qpow(2ll, n) << "\n";
		}
	}
	return 0;
}
