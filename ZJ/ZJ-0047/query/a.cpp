#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
using ull = unsigned long long;
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= r; i++)
#define R(i, r, l) for (int i = r; i >= l; i--)
#define FileIO(filename) \
	freopen(filename ".in", "r", stdin); \
	freopen(filename ".out", "w", stdout)

const int N = 5e4 + 4, LG = 17;

int n, q, a[N];
ll pre[N], ans[N];
int rmq[LG][N];
ll maxp[LG][N], tmp[N];

int get(int x, int y) {
	return pre[x] < pre[y] ? x : y;
}
inline int query(int l, int r) {
	int w = __lg(r - l + 1);
	return get(rmq[w][l], rmq[w][r - (1 << w) + 1]);
}
inline ll querymax(int l, int r) {
	int w = __lg(r - l + 1);
	return max(maxp[w][l], maxp[w][r - (1 << w) + 1]);
}

ll tag[N << 2];
void chkans(int s, int t, int u, ll cur) {
	cur = max(cur, tag[u]);
	tag[u] = -1e18;
	if (s == t) return ans[s] = cur, void();
	int mid = (s + t) >> 1;
	chkans(s, mid, u << 1, cur);
	chkans(mid + 1, t, u << 1 | 1, cur);
}
inline void chkmax(int s, int t, int ql, int qr, int u, ll x) {
	if (ql <= s && t <= qr) return tag[u] = max(tag[u], x), void();
	int mid = (s + t) >> 1;
	if (mid >= ql) chkmax(s, mid, ql, qr, u << 1, x);
	if (mid < qr) chkmax(mid + 1, t, ql, qr, u << 1 | 1, x);
}

int main() {
	qio(), cin >> n;
	L(i, 1, n) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
		rmq[0][i] = i;
		maxp[0][i] = pre[i];
	}
	L(i, 1, LG - 1) {
		L(j, 0, n - (1 << i) + 1) {
			rmq[i][j] = get(rmq[i - 1][j], rmq[i - 1][j + (1 << (i - 1))]);
			maxp[i][j] = max(maxp[i - 1][j], maxp[i - 1][j + (1 << (i - 1))]);
		}
	}
	chkans(1, n, 1, -1e18);
	for (cin >> q; q--; ) {
		int lenL, lenR;
		cin >> lenL >> lenR;
		fill(ans + 1, ans + n + 1, (ll)-1e18);
//		if (lenL == lenR) {
			deque < int > Q;
			L(i, 1, n - lenL + 1) {
				int l = i + lenL - 1, r = min(n, i + lenR - 1);
				tmp[i] = querymax(l, r) - pre[i - 1];
			}
			L(i, 1, n) {
				if (i <= n - lenL + 1) {
					for (; !Q.empty() && tmp[Q.back()] < tmp[i]; Q.pop_back());
					Q.pb(i);
				}
				for (; !Q.empty() && Q.front() <= i - lenL; Q.pop_front());
				ans[i] = tmp[Q.front()];
				cerr << i << ' ' << Q.front() << '\n';
			}
//		} else {
//			L(i, 1, n) {
//				L(r, max(lenL, i), min(n, i + lenR - 1)) {
//					int ql = max(1, r - lenR + 1), qr = min(i, r - lenL + 1);
//					if (ql > qr) continue;
//					int p = query(ql - 1, qr - 1);
//					ans[i] = max(ans[i], pre[r] - pre[p]);
//				}
//			}
//		}
	//	L(i, lenL, n) {
	//		int l = max(1, i - lenR + 1), r = i - lenL + 1;
	//		int p = query(l - 1, r - 1); // chkmax [p + 1, r]
	//		ll val = pre[i] - pre[p];
	//		chkmax(1, n, p + 1, i, 1, val);
	//	}
	//	L(i, 1, n - lenL + 1) {
	//		int l = i + lenL - 1, r = min(n, i + lenR - 1);
	//		ans[i] = max(ans[i], querymax(l, r) - pre[i - 1]);
	//	}
		ull out = 0;
		L(i, 1, n) out ^= ull(ans[i]) * ull(i);
		L(i, 1, n) cout << ans[i] << " \n"[i == n];
		cout << out << '\n';
	}
	return 0;
}
