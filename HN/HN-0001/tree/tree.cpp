#include <bits/stdc++.h>

#define fir first
#define sec second

#define L(i, j, k) for (int i = (j); i <= (k); ++i)
#define R(i, j, k) for (int i = (j); i >= (k); --i)

#define mkp make_pair
#define epb emplace_back
#define pb pop_back
#define All(a) begin(a), end(a)
#define sz(a) (int)(a.size())
#define mem(a, x) memset(a, x, sizeof(a))

using namespace std;

using ui = unsigned int;
using ll = long long;
using ull = unsigned long long;
using lll = __int128;
using ulll = unsigned __int128;
using pii = pair<int, int>;
using vi = vector<int>;

template<typename T>
void chkmin(T &x, T y) {
	if (x > y) x = y;
}
template<typename T>
void chkmax(T &x, T y) {
	if (x < y) x = y;
}

const int kN = 8005;
const int kM = 805;

int T;

int n, m;

int fa[kN];
vi G[kN];

int f[kN][kM][2], g[kN][kM];

struct Fenwick {

int tree[kN];

void add(int x, int y) {
	for (; x <= n; x += x & -x) tree[x] += y;
}

int qsum(int x) {
	int sum = 0;
	for (; x; x -= x & -x) sum += tree[x];
	return sum;
}

void upd(int l, int r, int d) {
	add(l, d), add(r + 1, -d);
}

int qry(int x) {
	return qsum(x);
}

} bit[kM], bit2[kM];

int dfn[kN], low[kN], rnk[kN], tim;
int dep[kN];

vi subtree[kN][kM];

void clear() {
	L(i, 1, m) {
		mem(bit[i].tree, 0);
		mem(bit2[i].tree, 0);
	}
	tim = 0;
	L(i, 1, n) {
		L(j, 1, m) {
			subtree[i][j].clear();
		}
		G[i].clear();
		mem(f[i], 0), mem(g[i], 0);
	}
}

void dfs1(int x) {
	dfn[x] = low[x] = ++tim, rnk[tim] = x;
	dep[x] = dep[fa[x]] + 1;
	for (auto y : G[x]) {
		dfs1(y);
		chkmax(low[x], low[y]);
	}
}

void dfs2(int x) {
	for (auto y : G[x]) dfs2(y);
	L(i, 1, m) {
		int tmp = 0;
		for (auto y : G[x]) {
			g[x][i] += f[y][i][0];
		}
		bit[i].upd(dfn[x], low[x], g[x][i]);
	}
	L(i, 1, m) {
		f[x][i][1] = i;
		int mx = 0;
		for (auto y : G[x]) {
			f[x][i][1] += f[y][i][0];
			chkmax(mx, f[y][i + 1][1] - f[y][i][0]);
		}
		f[x][i][1] += mx;
	}
	L(i, 1, m) {
		if (!sz(subtree[x][i])) {
			// cerr << "??? " << x << ' ' << i << ' ' << dfn[x] << ' ' << low[x] << '\n';
			f[x][i][0] = (low[x] - dfn[x] + 1) * i;
		} else {
			for (auto y : subtree[x][i]) {
				// cerr << "subtree : " << x << ' ' << i << ' ' << y << '\n';
				int tmp = bit[i].qry(dfn[fa[y]]) - bit2[i].qry(dfn[y]) + i * (i - 1) + f[y][i][1];
				chkmax(f[x][i][0], tmp);
			}
		}
		bit2[i].upd(dfn[x], low[x], f[x][i][0]);
	}
	/*
	L(i, 1, dep[x]) {
		cerr << "? " << x << ' ' << i << ' ' << f[x][i][0] << ' ' << f[x][i][1] << ' ' << g[x][i] << '\n';
	}
	*/
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> T;
	while (T--) {
		cin >> n >> m;
		++m;
		clear();
		L(i, 2, n) {
			cin >> fa[i];
			G[fa[i]].epb(i);
		}
		dfs1(1);
		L(i, 1, n) {
			L(j, dfn[i], low[i]) {
				int x = rnk[j];
				subtree[i][dep[x] - dep[i] + 1].epb(x);
			}
		}
		dfs2(1);
		cout << f[1][1][1] << '\n';
	}
	return 0;
}
