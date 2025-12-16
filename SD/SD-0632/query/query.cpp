#include <bits/stdc++.h>
#define ll long long
#define int long long
#define ull unsigned long long
#define mid ((l + r) >> 1)
#define lowbit(x) (x & -x)

using namespace std;

bool M1;

constexpr int N = 3e3 + 5, M = 5e4 + 5;

struct Segment_Tree {
	#define lson (p << 1)
	#define rson (p << 1 | 1)
	
	int L, R;
	int ans[M];
	struct Node {
		int w;
	} a[M << 2];
	
	void push_down(int p) {
		a[lson].w = max(a[lson].w, a[p].w);
		a[rson].w = max(a[rson].w, a[p].w);
	}
	
	void init(int n) {
		L = 1; R = n;
		function<void(int, int, int)> build = [&](int p, int l, int r) {
			a[p].w = -1e18;
			if (l == r) {
				return;
			}
			build(lson, l, mid);
			build(rson, mid + 1, r);
		};
		build(1, L, R);
	}
	
	void update(int p, int l, int r, int lc, int rc, int w) {
		if (l > rc || r < lc) return;
		if (l >= lc && r <= rc) {
			a[p].w = max(a[p].w, w);
//			if (l <= 3 && r >= 3) cerr << "here: " << p << ' ' << l << ' ' << r << ' ' << w << '\n';
			return;
		}
		push_down(p);
		update(lson, l, mid, lc, rc, w);
		update(rson, mid + 1, r, lc, rc, w);
	}
	
	void update(int l, int r, int w) {
		update(1, L, R, l, r, w);
	}
	
	void dfs(int p, int l, int r) {
		if (l == r) {
			ans[l] = a[p].w;
//			if (l == 3) cerr << "here: " << a[p].w << '\n';
			return;
		}
		push_down(p);
		dfs(lson, l, mid);
		dfs(rson, mid + 1, r);
	}
	
	void solve() {
		dfs(1, L, R);
	}
	
	int query(int k) {
		return ans[k];
	}
	
	#undef lson
	#undef rson
} ST;

int n, q;
int a[M], pre[M];
int w[N][N];
int w2[M][35];

bool M2;

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
//	cerr << "memory: " << (&M1 - &M2) / 1048576.0 << '\n';
	
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	
	for (int i = 1; i <= n; ++i) {
		pre[i] = pre[i - 1] + a[i];
	}
	
	if (n <= 3000) {
		for (int len = 1; len <= n; ++len) {
			ST.init(n);
			for (int i = 1; i <= n - len + 1; ++i) {
				ST.update(i, i + len - 1, pre[i + len - 1] - pre[i - 1]);
			}
			ST.solve();
			for (int i = 1; i <= n; ++i) {
				w[i][len] = ST.query(i);
			}
		}
	} else {
		cerr << "here:\n";
		for (int len = 1; len <= min(n, 32ll); ++len) {
			ST.init(n);
			for (int i = 1; i <= n - len + 1; ++i) {
				ST.update(i, i + len - 1, pre[i + len - 1] - pre[i - 1]);
			}
			ST.solve();
			for (int i = 1; i <= n; ++i) {
				w2[i][len] = ST.query(i);
			}
			cerr << "solve " << len << " end\n";
		}
	}
	
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		ull ans = 0;
		for (int i = 1; i <= n; ++i) {
			int cnt = -2e18;
			for (int j = l; j <= r; ++j) {
				if (n <= 3000) {
					cnt = max(cnt, w[i][j]);
				} else {
					cnt = max(cnt, w2[i][j]);
				}
			}
//			cerr << "awa: " << i << ' ' << w[3][1] << ' ' << w[3][2] << ' ' << cnt << '\n';
			ans ^= 1ull * cnt * i;
		}
		cout << ans << '\n';
	}
	
	return 0;
}
