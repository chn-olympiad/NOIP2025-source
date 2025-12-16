#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4 + 5;
const int M = 1025;
const ll inf = 1e18;

inline void chkmax(ll &x, ll y) {
	(x < y) && (x = y);
}

int n, m, l[M], r[M];

ll a[N], ans[M][N];

namespace sub1 {
	ll b[N], tmp[N];
	int q[N], h, t;

	bitset<N> vis;

	inline void solve() {
		for (int i = 1; i <= m; ++i) {
			for (int j = 1; j <= n; ++j) {
				ans[i][j] = -inf;
			}
		}
		for (int i = 1; i <= n; ++i) {
			b[i] = -inf;
		}
		int p = *max_element(r + 1, r + m + 1);
		for (int i = 1; i <= m; ++i) {
			vis[r[i]] = 1;
			vis[l[i] - 1] = 1;
		}
		for (int i = 1; i <= p; ++i) {
			h = 1, t = 0;
			for (int j = n; j; --j) {
				if (j < i) {
					tmp[j] = -inf;
				} else {
					tmp[j] = a[j] - a[j - i];
				}
				while (h <= t && tmp[q[t]] < tmp[j]) {
					--t;
				}
				while (h <= t && q[h] >= j + i) {
					++h;
				}
				q[++t] = j;
				chkmax(b[j], tmp[q[h]]);
			}
			if (vis[i]) {
				for (int j = 1; j <= m; ++j) {
					if (l[j] <= i && i <= r[j]) {
						for (int k = 1; k <= n; ++k) {
							chkmax(ans[j][k], b[k]);
						}
					}
				}
				for (int j = 1; j <= n; ++j) {
					b[j] = -inf;
				}
			}
		}
		for (int i = 1; i <= m; ++i) {
			ull x = 0;
			for (int j = 1; j <= n; ++j) {
				x ^= (ull)ans[i][j] * j;
			}
			cout << x << "\n";
		}
	}
}

namespace sub2 {
	ll b[N], tmp[N];
	int q[N], h, t;

	vector<int> vec[N];

	inline void solve() {
		for (int i = 1; i <= m; ++i) {
			vec[l[i]].emplace_back(i);
		}
		for (int i = 1; i <= n; ++i) {
			if (vec[i].empty()) {
				continue;
			}
			h = 1, t = 0;
			for (int j = n; j; --j) {
				if (j < i) {
					tmp[j] = -inf;
				} else {
					tmp[j] = a[j] - a[j - i];
				}
				while (h <= t && tmp[q[t]] < tmp[j]) {
					--t;
				}
				while (h <= t && q[h] >= j + i) {
					++h;
				}
				q[++t] = j;
				b[j] = tmp[q[h]];
			}
			for (auto id: vec[i]) {
				for (int j = 1; j <= n; ++j) {
					ans[id][j] = b[j];
				}
			}
		}
		for (int i = 1; i <= m; ++i) {
			ull x = 0;
			for (int j = 1; j <= n; ++j) {
				x ^= (ull)ans[i][j] * j;
			}
			cout << x << "\n";
		}
	}
}

int main() {
	assert(freopen("query.in", "r", stdin));
	assert(freopen("query.out", "w", stdout));
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		a[i] += a[i - 1];
	}
	cin >> m;
	for (int i = 1; i <= m; ++i) {
		cin >> l[i] >> r[i];
	}
	if (n <= 10000 || *max_element(r + 1, r + m + 1) <= 32) {
		sub1::solve();
		return 0;
	}
	bool flg = 1;
	for (int i = 1; i <= m; ++i) {
		if (l[i] != r[i]) {
			flg = 0;
			break;
		}
	}
	if (flg) {
		sub2::solve();
		return 0;
	}
	return 0;
}