#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5010;
const ll mod = 998244353;
int n, m;
ll a[N], w[N], f[N];
struct Node {
	ll val, id, num, w;
	bool friend operator < (const Node &A, const Node &B) {
		if (A.val == B.val) {
			if (A.num == B.num) return A.id > B.id;
			return A.num > B.num; 
		}
		return A.val > B.val; 
	}
} t[N];
ll qpow(ll a, ll b) {
	ll res = 1;
	for (; b; b >>= 1) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
	}
	return res;
}
ll inv(ll a) {return qpow(a, mod - 2);}
ll add(ll a, ll b) {return ((a + b) % mod + mod) % mod;}
ll mul(ll a, ll b) {return ((a * b) % mod + mod) % mod;}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	sort(a + 1, a + n + 1);
	if (a[1] == a[n]) return cout << qpow(2, n) << "\n", void();
	if (m == 2 * n - 1) return cout << qpow(2, n) << "\n", void();
	if (n <= 10) {
		ll ans = 0;
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 1; j <= n; j++) w[j] = 1 + ((i >> (j - 1)) & 1);
			for (int j = 0; j <= m; j++) f[j] = 0;
			for (int j = 1; j <= n; j++)
				for (int k = m; k >= w[j]; k--) f[k] = max(f[k], f[k - w[j]] + a[j]);
			ll res1 = 0;
			for (int j = 1; j <= m; j++) res1 = max(res1, f[j]);
			ll res2 = 0, tmp = m;
			for (int j = 1; j <= n; j++) t[j] = {(3 - w[j]) * a[j], j, a[j], w[j]};
			sort(t + 1, t + n + 1);
			for (int j = 1; j <= n; j++)
				if (t[j].w <= tmp) tmp -= t[j].w, res2 += t[j].num;
			if (res1 == res2) ans++;
		}
		return cout << ans << "\n", void();
	}
	
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int c, T; cin >> c >> T;
	while (T--) solve();
	return 0;
}

