#include <bits/stdc++.h>

using namespace std;

#define lowbit(x) ((x) & -(x))
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
const int N = 5e4 + 5, Q = 1030;
const ll INF = 1e18;

template<typename T> void chk_min(T &x, T y) { x = min(x, y); }
template<typename T> void chk_max(T &x, T y) { x = max(x, y); }

int n, q, a[N], L[Q], R[Q];
ll s[N], ans[N];

struct ST {
	ll f[20][N];
	void build() {
		for (int i = 0; i <= n; ++i) f[0][i] = s[i];
		for (int i = 1, u = __lg(n + 1); i <= u; ++i) for (int j = 0; j <= n - (1 << i) + 1; ++j)
			f[i][j] = min(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
	}
	ll query(int l, int r) {
		if (l > r) return INF;
		int k = __lg(r - l + 1);
		return min(f[k][l], f[k][r - (1 << k) + 1]);
	}
} st;

// O(qn^2)
namespace BF1 {
	void solve() {
		st.build();
		for (int t = 1; t <= q; ++t) {
			int cl = L[t], cr = R[t];
			fill(ans + 1, ans + n + 1, -INF);
			for (int i = 1; i <= n; ++i) for (int r = i; r <= n; ++r) {
				chk_max(ans[i], s[r] - st.query(max(r - cr, 0), min(r - cl, i - 1)));
			}
			ull o = 0;
			for (int i = 1; i <= n; ++i) o ^= (ull)i * ans[i];
			cout << o << '\n';
		}
	}
}
namespace BF2 {
	ll w[N];
	int hd = 1, tl = 0, Q[N];
	void solve() {
		for (int t = 1; t <= q; ++t) {
			int cl = L[t];
			for (int i = 1; i <= n - cl + 1; ++i) w[i] = s[i + cl - 1] - s[i - 1];
			hd = 1, tl = 0;
			for (int i = 1; i <= n; ++i) {
				if (i <= n - cl + 1) {
					while (hd <= tl && w[Q[tl]] <= w[i]) --tl;
					Q[++tl] = i;
				}
				while (hd <= tl && Q[hd] < i - cl + 1) ++hd;
				ans[i] = w[Q[hd]];
			}
			ull o = 0;
			for (int i = 1; i <= n; ++i) o ^= (ull)i * ans[i];
			cout << o << '\n';
		}
	}
}
namespace BF3 {
	ll ans[40][N], w[N];
	int hd = 1, tl = 0, Q[N];
	void work(int len) {
		for (int i = 1; i <= n - len + 1; ++i) w[i] = s[i + len - 1] - s[i - 1];
		hd = 1, tl = 0;
		for (int i = 1; i <= n; ++i) {
			if (i <= n - len + 1) {
				while (hd <= tl && w[Q[tl]] <= w[i]) --tl;
				Q[++tl] = i;
			}
			while (hd <= tl && Q[hd] < i - len + 1) ++hd;
			ans[len][i] = w[Q[hd]];
		}
	}
	void solve() {
		for (int i = 1; i <= 32; ++i) work(i);
		for (int t = 1; t <= q; ++t) {
			int cl = L[t], cr = R[t];
			ull o = 0;
			for (int i = 1; i <= n; ++i) {
				ll res = -INF;
				for (int len = cl; len <= cr; ++len) chk_max(res, ans[len][i]);
				o ^= (ull)res * i;
			}
			cout << o << '\n';
		}
	}
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	bool sa = 1;
	int mxr = 0;
	for (int i = 1; i <= q; ++i) cin >> L[i] >> R[i], sa &= L[i] == R[i], chk_max(mxr, R[i]);
	if (sa) BF2::solve();
	else if (mxr <= 32) BF3::solve();
	else if (q <= 50) BF1::solve();
	return 0;
}