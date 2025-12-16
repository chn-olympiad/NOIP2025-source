#include <bits/stdc++.h>
#define FOR(i, l, r) for (int i = (l); i <= (r); ++i)
#define ROF(i, r, l) for (int i = (r); i >= (l); --i)
#define PB push_back
#define MP make_pair
#define PII pair<int, int>
#define FI first
#define SE second
#define allc(v) (v).begin(), (v).end()
#define popc(x) __builtin_popcount((x))
#define SZ(v) (int)((v).size())
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
template <typename A, typename B>
void chkmax(A &x, B y) {
	x = (x > y) ? x : y;
}
template <typename A, typename B>
void chkmin(A &x, B y) {
	x = (x < y) ? x : y;
}
bool Meb;
namespace lyl {
	const int N = 5e4 + 5;
	const ll inf = 1e18;
	int n, q, L, R;
	ll a[N], s[N], ans[N];
	ll st1[20][N], st2[20][N];
	ll query1(int l, int r) {
		int k = __lg(r - l + 1);
		return min(st1[k][l], st1[k][r - (1 << k) + 1]);
	}
	ll query2(int l, int r) {
		int k = __lg(r - l + 1);
		return max(st2[k][l], st2[k][r - (1 << k) + 1]);
	}
	void ST() {
		FOR (i, 0, n) {
			st1[0][i] = s[i];
			st2[0][i] = s[i];
		}
		FOR (i, 1, 19) {
			FOR (j, 0, n - (1 << i) + 1) {
				st1[i][j] = min(st1[i - 1][j + (1 << i - 1)], st1[i - 1][j]);
				st2[i][j] = max(st2[i - 1][j + (1 << i - 1)], st2[i - 1][j]);
			}
		}
	}
	ll c1[N], c2[N], tans1[17][N], tans2[1005][N];
	void dc(int l, int r) {
		if (l > r) return;
		int mx = r - l + 1;
		int mid = l + r >> 1;
		dc(l, mid - 1);
		dc(mid + 1, r);
		if (L > mx) return;
		chkmax(l, mid - R + 1);
		c1[l - 1] = -inf;
		chkmin(r, mid + R - 1);
		FOR (i, l, mid) {
			c1[i] = c1[i - 1];
			int ql = i + L - 1, qr = i + R - 1;
			chkmax(ql, mid), chkmin(qr, r);
			if (ql > qr) continue;
			chkmax(c1[i], query2(ql, qr) - s[i - 1]);
		}
		c2[r + 1] = -inf;
		ROF (i, r, mid) {
			c2[i] = c2[i + 1];
			int ql = i - R + 1, qr = i - L + 1;
			chkmax(ql, l), chkmin(qr, mid);
			if (ql > qr) continue;
			chkmax(c2[i], s[i] - query1(ql - 1, qr - 1));
		}
		FOR (i, l, mid) chkmax(ans[i], c1[i]);
		FOR (i, mid, r) chkmax(ans[i], c2[i]);
	}
	int qu[N], l, r;
	ll nres[N];
	PII Q[N];
	void solve() {
		cin >> n;
		FOR (i, 1, n) {
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		ST();
		bool flag = n > 2000;
		cin >> q;
		FOR (i, 1, q) {
			cin >> L >> R;
			flag &= L <= 16 && R >= n - 1000;
			Q[i] = MP(L, R);
		}	
		if (flag) {
			L = 16, R = n - 1000;
			FOR (i, 1, n) ans[i] = -inf;
			dc(1, n);
			FOR (i, 1, n) nres[i] = ans[i];
			FOR (i, 1, 16) {
				L = i, R = i;
				FOR (j, 1, n) ans[j] = -inf;
				dc(1, n);
				ROF (j, n, 1) {
					tans1[i][j] = ans[j];
				}
			}
			FOR (_, 1, 1001) {
				int i = n - _ + 1;
				L = i, R = i;
				FOR (j, 1, n) ans[j] = -inf;
				dc(1, n);
				ROF (j, n, 1) {
					tans2[_][j] = ans[j];
				}
			}
			ROF (i, 15, 1) {
				FOR (j, 1, n) chkmax(tans1[i][j], tans1[i + 1][j]);
			}
			ROF (i, 1000, 1) {
				FOR (j, 1, n) chkmax(tans2[i][j], tans2[i + 1][j]);
			}
			FOR (i, 1, q) {
				int L = Q[i].FI, R = Q[i].SE;
				FOR (j, 1, n) {
					ans[j] = max(tans1[L][j], tans2[n - R + 1][j]);
					chkmax(ans[j], nres[j]);
				}
				ull res = 0;
				FOR (j, 1, n) res ^= 1ull * j * ans[j];
				cout << res << '\n';
			}
			return;
		}
		FOR (i, 1, q) {
			L = Q[i].FI, R = Q[i].SE;
			FOR (j, 1, n) ans[j] = -inf;
			dc(1, n);
			ull res = 0;
			FOR (j, 1, n) res ^= 1ull * j * ans[j];
			cout << res << '\n';
		}
	}
}
bool Mbe;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	lyl::solve();
	cerr << "Space: " << abs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
