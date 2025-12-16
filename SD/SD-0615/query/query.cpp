#include <bits/stdc++.h>
#define int long long
using namespace std;

#define rep(i, a, b) for (int i(a); i <= (b); ++i)
#define repr(i, a, b) for (int i(a); i < (b); ++i)
#define per(i, a, b) for (int i(a); i >= (b); --i)
#define perr(i, a, b) for (int i(a); i > (b); --i)

inline void ckmx(int &a, int b) { a < b && (a = b); }

int Mbe;

int n, a[50005], m;
pair <int, int> qu[50005];
#define fi first
#define se second
int b[50005];
deque <int> q;

int A[50005][33], B[50005][33][33];

int Med;

void sol1() {
	rep(i, 1, n) a[i] += a[i - 1];
	rep(i, 1, m) {
		int l = qu[i].fi;
		rep(i, 1, n) b[i] = -1e18;
		rep(i, 1, n - l + 1) b[i] = a[i + l - 1] - a[i - 1];
		q.clear();
		unsigned long long ans = 0;
		rep(i, 1, n) {
			while (q.size() && q.front() <= i - l) q.pop_front();
			while (q.size() && b[i] > b[q.back()]) q.pop_back();
			q.push_back(i);
			ans ^= i * (unsigned long long)b[q.front()];
		}
		cout << ans << endl;
	}
}
void sol2() {
	memset(A, 0xcf, sizeof(A));
	rep(i, 1, n) {
		int sm = 0;
		rep(j, i, n) {
			if (j - i + 1 > 32) break;
			sm += a[j];
			rep(k, i, j) ckmx(A[k][j - i + 1], sm);
		}
	}
	rep(i, 1, n) {
		rep(j, 1, 32) {
			int mx = -1e18;
			rep(k, j, 32) {
				ckmx(mx, A[i][k]);
				B[i][j][k] = mx;
			}
		}
	}
	rep(i, 1, m) {
		int l = qu[i].fi, r = qu[i].se;
		unsigned long long ans = 0;
		rep(i, 1, n) {
			ans ^= i * (unsigned long long)B[i][l][r];
		}
		cout << ans << endl;
	} 
}
void sol3() {
	rep(i, 1, n) a[i] += a[i - 1];
	int l = qu[1].fi, r = qu[1].se;
	unsigned long long ans = 0;
	rep(i, 1, n) {
		rep(j, 1, i) b[i - j + 1] = a[i] - a[i - j];
		q.clear();
		int mx = -1e18;
		per(j, r, 1) {
			while (q.size() && q.front() + j - 1 < l) q.pop_front();
			if (i + j - 1 - r + 1 > 0) {
				int p = i + j - 1 - r + 1;
				while (q.size() && b[p] > b[q.back()]) q.pop_back();
				q.push_back(p);
			}
			if (q.size()) ckmx(mx, a[i + j - 1] - a[i] + b[q.front()]);
		}
		ans ^= i * (unsigned long long ) mx; 
	}
	cout << ans << endl;
}
signed main() {
//	cerr << (&Med - &Mbe) / 1048576.;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n; for (int i = 1; i <= n; i++) cin >> a[i];
	cin >> m;
	int f1 = 1, f2 = 1, f3 = 1;
	for (int i = 1; i <= m; i++) {
		cin >> qu[i].fi >> qu[i].se;
		f1 &= qu[i].fi == qu[i].se;
		f2 &= qu[i].se <= 32;
	}
	if (f1) {
		sol1();
		return 0;
	}
	if (f2) {
		sol2();
		return 0;
	}
	rep(i, 1, m) a[1] = a[i], sol3();
}
