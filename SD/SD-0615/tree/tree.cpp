#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for (int i(a); i <= (b); ++i)
#define repr(i, a, b) for (int i(a); i < (b); ++i)
#define per(i, a, b) for (int i(a); i >= (b); --i)
#define perr(i, a, b) for (int i(a); i > (b); --i)

inline void ckmx(int &a, int b) { a < b && (a = b); }
inline void ckmn(int &a, int b) { a > b && (a = b); }

const int N = 8005;
int n, m, x;
vector <int> T[N];
int a[N], f[N];
int d[N];
int ff[19][1 << 18];

inline void rd(int &a, int c = 0) {
	while (!isdigit(c = getchar()));
	for (a = 0; isdigit(c); c = getchar()) a = (a << 3) + (a << 1) + (c ^ 48);
}
void wrt(int x) {
	if (x > 9) wrt(x / 10);
	putchar(x % 10 ^ 48);
}
int ans = 0;
vector <int> v;
void ddfs(int u) {
	v.push_back(a[u]);
	for (int i = 0; i < T[u].size(); i++) {
		int V = T[u][i];
		ddfs(V);
	}
}
void dfs(int u) {
	if (u > n) {
		int sm = 0;
		rep(i, 1, n) {
			v.clear();
			ddfs(i);
			sort(v.begin(), v.end());
			if (v.front() != 0) continue;
			int flg = -1;
			for (int i = 1; i < v.size(); i++) {
				if (v[i] > v[i - 1] + 1) {
					flg = i;
					break;
				}
			}
			if (flg == -1) {
				sm += v.back() + 1;
			} else {
				sm += v[flg - 1] + 1;
			}
		}
		ckmx(ans, sm);
		return;
	}
	rep(i, 1, n) {
		a[u] = i;
		dfs(u + 1);
	}
}
void soll() {
	dfs(1);
	cout << ans;
	exit(0);
}
void solve() {
	rd(n), rd(m);
	rep(i, 1, n) T[i].clear();
	rep(i, 2, n) rd(x), T[x].push_back(i), d[i] = d[x] + 1;
	if (m <= 2) {
	int ans = 0, mx = 0;
		rep(i, 2, n) {
			if (d[i] == 1) {
				if (T[i].empty()){
					ans += 1;
					continue;
				}
				ckmx(mx, T[i].size());
				ans += T[i].size() + 2;
			}
		}
		ans += mx + 2;
		cout << ans << endl;
		return;
	}
	if (n <= 18) soll();
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	rd(T); while (T--) solve();
	return 0;
}


