#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

typedef long long ll;

const int N = 5005, Mod = 998244353;

ll a[N];
ll p[N << 1], inv[N << 1], p2[N << 1];

ll qpow(ll a, int b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % Mod;
		a = a * a % Mod, b >>= 1;
	}
	return res;
}

void init() {
	int V = 10000;
	p[0] = 1; for (int i = 1; i <= V; i ++) p[i] = p[i - 1] * i % Mod;
	p2[0] = 1; for (int i = 1; i <= V; i ++) p2[i] = (p2[i - 1] << 1) % Mod;
	inv[V] = qpow(p[V], Mod - 2); for (int i = V - 1; i >= 0; i --) inv[i] = inv[i + 1] * (i + 1) % Mod;
}

inline ll C(int m, int n) {
	if (m < 0 || n < 0 || m < n) return 0;
	return p[m] * inv[n] % Mod * inv[m - n] % Mod;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	init();
	int c, T; cin >> c >> T;
	while (T --) {
		int n, m; cin >> n >> m;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		sort(a + 1, a + n + 1, greater<int>());
		int j = 1; ll ans = 0;
		for (int i = 1; i <= n; i ++) { // 枚举 a_i 作为 y
			// x < y < 2x
			j = max(j, i);
			while (1) {
				if (j == n || a[j + 1] * 2 <= a[i]) break;
				j ++;
			}
			// x 产生于 [i + 1, j]
			int fst = n + 1;
			for (int k = i + 1; k <= j; k ++) {
				if (a[k] == a[i]) continue;
				while (fst > k + 1 && a[k] + a[fst - 1] < a[i]) fst --;
				ll f = 0;
				for (int l = 0; l <= k - i - 1; l ++) f = (f + C(i - 1, m - 2 - (i - 1) - l) * C(k - i - 1, l)) % Mod;
				ans = (ans + f * p2[n - fst + 1]) % Mod;
			}
		}
		cout << (p2[n] - ans + Mod) % Mod << endl;
	}
	return 0;
}

