#include <bits/stdc++.h>
#define rep1(i, l, r) for (int i = l; i <= int(r); ++i)
#define rep2(i, l, r) for (int i = l; i >= int(r); --i)
#define rer(i, l, r, a) rep1(i, l, r) read(a[i])
#define fst first
#define snd second
#define il inline
#define mp make_pair
#define eb emplace_back
#define ptc putchar
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef pair <ll, ll> pll;
const int MAXN = 8e3 + 10, inf = ~0U >> 2, INF = ~0U >> 1;
namespace stupid_lrc {
	template <typename T> il void read(T &x) {
		x = 0; char ch; int f = 1;
		while (!isdigit(ch = getchar())) f -= (ch == '-') * 2;
		while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch & 15), ch = getchar();
		x *= f;
	}

	template <typename T, typename ...L> il void read(T &x, L &...y) {
		read(x); read(y...);
	}

	template <typename T> il void read(pair <T, T> &x) {
		read(x.fst, x.snd);
	}

	il int read() {
		int x; read(x); return x;
	}

	template <typename T> il void gmin(T &x, T y) {
		x = x < y ? x : y;
	}

	template <typename T> il void gmax(T &x, T y) {
		x = x > y ? x : y;
	}
}
using namespace stupid_lrc;
int n, m, psiz[MAXN], siz[MAXN], dp[810][8010];
int mxj[8010], mxi[8010];
vector <int> lnk[MAXN], f[4010][410];

il void init(int x) {
	psiz[x] = 1;
	for (auto v : lnk[x]) init(v), psiz[x] += psiz[v];
	rep1(i, 0, m) f[x][i].resize(psiz[x] + 1);
}

il void dfs(int x) {
	for (auto v : lnk[x]) dfs(v);
	siz[x] = 1;
	rep1(i, 0, m) rep1(j, 0, psiz[x]) f[x][i][j] = -inf;
	f[x][1][0] = f[x][0][0] = 0;
	f[x][0][1] = 1;
	for (auto v : lnk[x]) {
		rep1(i, 0, m) rep1(j, 0, psiz[x]) dp[i][j] = -inf;
		rep1(im, 0, min(m, siz[x])) {
			mxi[0] = f[x][im][0];
			rep1(i, 1, siz[x] - im) mxi[i] = max(mxi[i - 1], f[x][im][i] - i);
			rep1(jm, 0, min(m, siz[v])) {
				mxj[0] = f[v][jm][0];
				rep1(j, 1, siz[v] - jm) mxj[j] = max(mxj[j - 1], f[v][jm][j]);
//				gmax(dp[max(i, j)][im + jm], f[x][i][im] + f[v][j][jm] + max(i, j) - i);
				rep1(i, 0, siz[x] - im) {
					int res = mxj[min(i, siz[v] - jm)];
//					rep1(j, 0, i) gmax(res, f[v][j][jm]);
					gmax(dp[im + jm][i], res + f[x][im][i]);
				}
				rep1(j, 0, siz[v] - jm) {
					int res = mxi[min(j, siz[x] - im)];
//					rep1(i, 0, j) gmax(res, f[x][i][im] - i);
					gmax(dp[im + jm][j], res + f[v][jm][j] + j);
				}
			}
		} siz[x] += siz[v];
		rep1(i, 0, siz[x]) {
			rep1(j, max(i - m, 0) + 1, i) gmax(dp[i - j][j], dp[i - j + 1][j - 1] + 1);
		}
//		rep1(i, 0, siz[x]) {
//			rep2(j, min(m, siz[x]) - 1, 0) gmax(dp[j][i - j], dp[j + 1][i - j - 1] + 1);
//		}
		rep1(i, 0, min(m, siz[x])) rep1(j, 0, siz[x]) f[x][i][j] = dp[i][j];
//		cout << "?%#" << x << ' ' << v << endl;
//		rep1(i, 0, siz[x]) cout << i << ' ' << f[x][i] << endl;
	}
}

il void solve() {
	read(n, m);
	if (n <= 360) m = n;
	else m = 7;
	rep1(i, 2, n) lnk[read()].eb(i);
	init(1); dfs(1); int res = 0;
	rep1(i, 0, m) rep1(j, 0, n) gmax(res, f[1][i][j]);
	printf("%d\n", res);
	rep1(i, 1, n) lnk[i].clear();
	rep1(i, 1, n) rep1(j, 0, m) f[i][j].clear(), f[i][j].shrink_to_fit();
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (int T = read(); T--; solve());
	return 0;
}

