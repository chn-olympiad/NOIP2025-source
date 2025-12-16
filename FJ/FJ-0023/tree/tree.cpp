#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define per(i, r, l) for (int i = (r); i >= (l); --i)
#define fs first
#define sc second
#define ls (u << 1)
#define rs (u << 1 | 1)
#define mid ((l + r) >> 1)
#define lc ls, l, mid
#define rc rs, mid + 1, r
#define gc getchar
#define pc putchar

using namespace std;
using pii = pair<int, int>;

const int maxn = 360 + 10;
const bool multidata = 1;

template<typename T = int>
T read() {
	T x = 0, f = 1;
	char c = gc();
	while (c < '0' || c > '9') {
		if (c == '-') f = -f;
		c = gc();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = gc();
	}
	return x * f;
}

template<typename T>
void write(T x) {
	if (x < 0) pc('-'), x = -x;
	if (x >= 10) write(x / 10);
	pc(x % 10 + '0');
}

int n, m;
vector<int> tr[maxn];
int f[maxn][maxn][maxn], tmp[maxn][maxn], siz[maxn];

void dfs(int u) {
	for (int v : tr[u]) dfs(v);
	f[u][0][1] = 0, f[u][1][0] = 0;
	siz[u] = 1;
	for (int v : tr[u]) {
		rep(j, 0, siz[v]) {
			rep(k, 0, siz[v]) {
				rep(x, 0, siz[u]) {
					rep(y, 0, siz[u]) {
						rep(z, max(j, x), siz[u] + siz[v]) {
							if (y + k - (z - max(j, x)) >= 0) tmp[z][y + k - (z - max(j, x))] = max(tmp[z][y + k - (z - max(j, x))], f[u][x][y] + f[v][j][k]);
						}
					}
				}
			}
		}
		siz[u] += siz[v];
		rep(j, 0, siz[u]) rep(k, 0, siz[u]) f[u][j][k] = tmp[j][k], tmp[j][k] = -1e18;
	}
	rep(j, 0, siz[u]) rep(k, 0, siz[u]) f[u][j][k] += j;
}

void fake_main() {
	memset(f, -0x3f, sizeof(f));
	memset(tmp, -0x3f, sizeof(tmp));
	n = read(), m = read();
	rep(i, 2, n) tr[read()].push_back(i);
	dfs(1);
	int ans = 0;
	rep(j, 0, n) rep(k, 0, n) ans = max(ans, f[1][j][k]);
	write(ans), pc('\n');
	rep(i, 1, n) tr[i].clear();
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = multidata ? read() : 1;
	while (T--) fake_main();
	return 0;
}

