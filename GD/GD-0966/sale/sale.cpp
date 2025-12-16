#include <bits/stdc++.h>
//#define ONLINE_JUDGE
#define FILENAME "sale" 

typedef long long ll;
const int N = 5e3 + 5;
const ll mod = 998244353;
int n, m;
int a[N];
ll f[N];
struct Item {
	ll v, cv, w;
	int id;
} b[N];
int cnt[N];

void solve() {
	std::cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}

	ll ans = 0;
	for (int s = 0; s < (1 << n); ++s) {
		for (int j = 1; j <= n; ++j) {
			b[j].v = b[j].cv = a[j];
			b[j].w = ((s >> (j - 1)) & 1) + 1;
			if (!(s & (1 << (j - 1)))) b[j].cv <<= 1;
		}
		
		ll he = 0, tmp = m;
		std::stable_sort(b + 1, b + 1 + n, [](const auto &a, const auto &b) {
			return a.cv == b.cv ? a.v > b.v : a.cv > b.cv;
		});
//		std::cerr << (s % 2 + 1) << " " << (s / 2 % 2 + 1) << " " << (s / 4 % 2 + 1) << '\n';
		for (int i = 1; i <= n; ++i) {
			if (tmp < b[i].w) continue;
//			std::cerr << "OK " << b[i].cv << '\n';
			tmp -= b[i].w;
			he += b[i].v;
		}
		for (int i = 0; i <= m; ++i) f[i] = 0;
		for (int i = 1; i <= n; ++i) {
			for (int j = m; j >= b[i].w; --j) {
				f[j] = std::max(f[j], f[j - b[i].w] + b[i].v);
			}
		}
//		std::cerr << he << ", " << f[m] << '\n';
		
		if (he == f[m]) ++ans;
	}
	std::cout << ans << '\n';
}

signed main() {
#ifndef ONLINE_JUDGE
	freopen(FILENAME ".in", "r", stdin);
	freopen(FILENAME ".out", "w", stdout);
#endif
	
	std::cin.tie(0);
	std::cout.tie(0);
	std::ios::sync_with_stdio(0);
	
	int c, t;
	std::cin >> c >> t;
	while (t--) solve();
	
	return 0;
}

