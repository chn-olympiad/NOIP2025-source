#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 5e4 + 5, M = 2000 + 5, H = 17;

int n, m;
int a[N];
ll s[N];

int l[N], r[N];

namespace case1 {
	int qu[N], hd, tl;
	ll t[N];
	void solve() {
		for (int i = 1; i <= m; ++i) {
			int len = l[i];
			for (int j = len; j <= n; ++j) {
				t[j] = s[j] - s[j - len]; 
			}
			hd = 1, tl = 0;
			ull res = 0;
			for (int j = n; j >= 1; --j) {
				while (hd <= tl && qu[hd] >= j + len) {
					++hd;
				}
				if (j >= len) {
					while (hd <= tl && t[qu[tl]] < t[j]) {
						--tl;
					}
					qu[++tl] = j;
				}
				ull tmp = t[qu[hd]];
				res ^= j * tmp;
			}
			cout << res << '\n';
		}
	}
}
namespace case2 {
	ll st[H][N];
	void init() {
		for (int i = 0; i <= n; ++i) {
			st[0][i] = s[i];
		}
		for (int i = 1; i < H; ++i) {
			for (int j = 0; j + (1 << i) - 1 <= n; ++j) {
				st[i][j] = min(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
			}
		}
	}
	ll qry(int l, int r) {
		if (l < 0) {
			l = 0;
		}
		if (r > n) {
			r = n;
		}
		if (l > r) {
			return INF_LL;
		}
		int t = __lg(r - l + 1);
		return min(st[t][l], st[t][r - (1 << t) + 1]);
	}
	void solve() {
		init();
		for (int i = 1; i <= m; ++i) {
			ull res = 0;
			for (int j = 1; j <= n; ++j) {
				ll mx = -INF_LL;
				for (int rt = j; rt <= min(n, j + r[i] - 1); ++rt) {
					mx = max(mx, s[rt] - qry(rt - r[i], min(j - 1, rt - l[i])));
				}
				ull tmp = mx;
				res ^= j * tmp;
			}
			cout << res << '\n';
		}
	}
}

namespace case3 {
	ll mn[H][N], mx[H][N], t[N];
	void init() {
		for (int i = 0; i <= n; ++i) {
			mn[0][i] = mx[0][i] = s[i];
		}
		for (int i = 1; i < H; ++i) {
			for (int j = 0; j + (1 << i) - 1 <= n; ++j) {
				mn[i][j] = min(mn[i - 1][j], mn[i - 1][j + (1 << (i - 1))]);
				mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << (i - 1))]);
			}
		}
	}
	ll qrymn(int l, int r) {
		if (l < 0) {
			l = 0;
		}
		if (r > n) {
			r = n;
		}
		if (l > r) {
			return INF_LL;
		}
		int t = __lg(r - l + 1);
		return min(mn[t][l], mn[t][r - (1 << t) + 1]);
	}
	ll qrymx(int l, int r) {
		if (l < 0) {
			l = 0;
		}
		if (r > n) {
			r = n;
		}
		if (l > r) {
			return -INF_LL;
		}
		int t = __lg(r - l + 1);
		return max(mx[t][l], mx[t][r - (1 << t) + 1]);
	}
	void solve() {
		init();
		int mid = (n + 1) >> 1;
		for (int i = 1; i <= m; ++i) {
			for (int j = 0; j < mid; ++j) {
				t[j + 1] = qrymx(j + l[i], j + r[i]) - s[j];
			}
			for (int j = mid + 1; j <= n; ++j) {
				t[j] = s[j] - qrymn(j - r[i], j - l[i]);
			}
			for (int j = n - 1; j > mid; --j) {
				t[j] = max(t[j], t[j + 1]);
			}
			for (int j = 2; j <= mid; ++j) {
				t[j] = max(t[j], t[j - 1]);
			}
			ull res = 0;
			for (int j = 1; j <= n; ++j) {
				ull tmp = t[j];
				res ^= j * tmp;
			}
			cout << res << '\n';
		}
	}
}

namespace case4 {
	vector<int> qu[N];
	int hd[N];
	ll res[N];
	ll get(int pos, int len) {
		if (pos + len - 1 > n) {
			return -INF_LL;
		}
		return s[pos + len - 1] - s[pos - 1];
	}
	int stk[N], tp;
	int id[N];
	ull ans[N];
	void solve() {
		for (int i = 1; i <= m; ++i) {
			id[i] = i;
		}
		sort(id + 1, id + m + 1, [](int x, int y) {
			return r[x] < r[y];
		});
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j <= n; ++j) {
				while (hd[j] < qu[j].size() && qu[j][hd[j]] <= i - j) {
					++hd[j];
				}
				while (hd[j] < qu[j].size() && get(qu[j].back(), j) <= get(i, j)) {
					qu[j].pop_back();
				}
				qu[j].push_back(i);
				res[j] = get(qu[j][hd[j]], j);
			}
			tp = 0;
			for (int j = 1, k = 1; j <= n && k <= m; ++j) {
				while (tp && res[stk[tp]] <= res[j]) {
					--tp;
				}
				stk[++tp] = j;
				for (; k <= m && r[id[k]] == j; ++k) {
					ull tmp = res[*lower_bound(stk + 1, stk + tp + 1, l[id[k]])];
					ans[id[k]] ^= tmp * i;
				}
			}
		}
		for (int i = 1; i <= m; ++i) {
			cout << ans[i] << '\n';
		}
	}
}

int main() {
	assert(freopen("query.in", "r", stdin));
	assert(freopen("query.out", "w", stdout));

	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);

	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> m;
	bool flg1 = 1, flg2 = 1, flg3 = 1;
	for (int i = 1; i <= m; ++i) {
		cin >> l[i] >> r[i];
		flg1 &= (l[i] == r[i]);
		flg2 &= (r[i] <= 32);
		flg3 &= (l[i] > n / 2);
	}
	if (flg1) {
		case1::solve();
	}
	else if (flg2) {
		case2::solve();
	}
	else if (flg3) {
		case3::solve();
	}
	else {
		case4::solve();
	}

	return 0;
}