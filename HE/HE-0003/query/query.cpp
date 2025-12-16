#include <iostream>
#include <cstring>
#include <cstdio>

typedef unsigned long long ull;
typedef long long ll;
const ll N = 5e4 + 10;
ll n, q, lg[N], s[N], a[N], st[17][N];

ll query (ll l, ll r) {
	ll k = lg[r - l + 1];
	return std::max(st[k][l], st[k][r - (1 << k) + 1]);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	std::cin >> n;
	for (ll i = 1; i <= n; i++) 
		std::cin >> a[i], s[i] = s[i - 1] + a[i];
	lg[0] = -1;
	for (ll i = 1; i <= n; i++) {
		lg[i] = lg[i >> 1] + 1;
		st[0][i] = s[i];
	}
	for (ll i = 1; i <= lg[n]; i++)
		for (ll j = 1; j + (1 << i) - 1 <= n; j++)
			st[i][j] = std::max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
	std::cin >> q;
	for (ll tim = 1, l, r; tim <= q; tim++) {
		std::cin >> l >> r;
		ull ans = 0;
		for (ll i = 1; i <= n; i++) {
			ll cur = -1e18;
			for (ll j = std::max(1ll, i - r + 1); j <= std::min(i, n - l + 1); j++) 
				cur = std::max(cur, query(std::max(i, j + l - 1), std::min(n, j + r - 1)) - s[j - 1]);
			ans = ans ^ (1ull * cur * i); 
		}
		std::cout << ans << '\n';
	}
	return 0;
}
