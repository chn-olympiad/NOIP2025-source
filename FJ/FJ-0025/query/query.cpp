#include <bits/stdc++.h>
typedef unsigned long long ull;
typedef long long ll;
using namespace std;
const int N = 5e4 + 7, Q = 1025;

struct Query {
	int l, r;
} qry[Q];

ll s[N];
int a[N];

int n, q;

namespace SMT {
ll mx[N << 2];

inline int ls(int x) {
	return x << 1;
}

inline int rs(int x) {
	return x << 1 | 1;
}

void build(int x, int l, int r) {
	mx[x] = -1e18;

	if (l == r)
		return;

	int mid = (l + r) >> 1;
	build(ls(x), l, mid), build(rs(x), mid + 1, r);
}

void update(int x, int nl, int nr, int l, int r, ll k) {
	if (l <= nl && nr <= r) {
		mx[x] = max(mx[x], k);
		return;
	}

	int mid = (nl + nr) >> 1;

	if (l <= mid)
		update(ls(x), nl, mid, l, r, k);

	if (r > mid)
		update(rs(x), mid + 1, nr, l, r, k);
}

ull dfs(int x, int l, int r, ll res, ll *ans) {
	res = max(res, mx[x]);

	if (l == r) {
		ans[l] = res;
		return (ull)res * l;
	}

	int mid = (l + r) >> 1;
	return dfs(ls(x), l, mid, res, ans) ^ dfs(rs(x), mid + 1, r, res, ans);
}
} // namespace SMT

namespace Method1 {
inline bool check() {
	return n <= 1000 && q <= 1;
}

ll res[N];

inline void solve() {
	for (int i = 1; i <= q; ++i) {
		SMT::build(1, 1, n);

		for (int len = qry[i].l; len <= qry[i].r; ++len)
			for (int j = len; j <= n; ++j)
				SMT::update(1, 1, n, j - len + 1, j, s[j] - s[j - len]);

		printf("%llu\n", SMT::dfs(1, 1, n, -1e18, res));
	}
}
} // namespace Method1

namespace Method2 {
ll res[33][N], mx[33][33], ans[Q];

inline bool check() {
	for (int i = 1; i <= q; ++i)
		if (qry[i].r > 32)
			return false;

	return true;
}

inline void solve() {
	for (int len = 1; len <= min(n, 32); ++len) {
		SMT::build(1, 1, n);

		for (int j = len; j <= n; ++j)
			SMT::update(1, 1, n, j - len + 1, j, s[j] - s[j - len]);

		SMT::dfs(1, 1, n, -1e18, res[len]);
	}

	for (int i = 1; i <= n; ++i) {
		for (int l = 1; l <= min(n, 32); ++l) {
			mx[l][l] = res[l][i];

			for (int r = l + 1; r <= min(n, 32); ++r)
				mx[l][r] = max(mx[l][r - 1], res[r][i]);
		}

		for (int j = 1; j <= q; ++j)
			ans[j] ^= (ull)mx[qry[j].l][qry[j].r] * i;
	}

	for (int i = 1; i <= q; ++i)
		printf("%llu\n", ans[i]);
}
} // namespace Method2

namespace Method3 {
inline bool check() {
	for (int i = 1; i <= q; ++i)
		if (qry[i].l != qry[i].r)
			return false;

	return true;
}

ll res[N];

inline void solve() {
	for (int i = 1; i <= q; ++i) {
		deque<pair<ll, int> > que;
		ull ans = 0;
		int len = qry[i].l;

		for (int j = 1; j <= n; ++j) {
			while (!que.empty() && que.front().second == j)
				que.pop_front();

			if (j + len - 1 <= n) {
				while (!que.empty() && que.back().first <= s[j + len - 1] - s[j - 1])
					que.pop_back();

				que.emplace_back(s[j + len - 1] - s[j - 1], j + len);
			}

			ans ^= (ull)que.front().first * j;
		}

		printf("%llu\n", ans);
	}
}
} // namespace Method3

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);

	for (int i = 1; i <= n; ++i)
		scanf("%d", a + i), s[i] = s[i - 1] + a[i];

	scanf("%d", &q);

	for (int i = 1; i <= q; ++i)
		scanf("%d%d", &qry[i].l, &qry[i].r);

	if (Method1::check())
		Method1::solve();
	else if (Method2::check())
		Method2::solve();
	else if (Method3::check())
		Method3::solve();

	return 0;
}