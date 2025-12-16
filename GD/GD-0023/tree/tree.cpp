#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define per(i, r, l) for (int i = (r); i >= (l); --i)
#define vall(x) x.begin(),x.end()
#define sz(x) (int)x.size()
#define int long long

bool MemoryST;

const int N = 4010;
const int M = 810; 

int dep[N];
int n, m, tmp[370][370][2];
vi f[N][370][2], e[N];

void init(int n) {
	rep(u, 1, n)
		rep(i, 0, dep[u]) {
			rep(p, 0, 1) {
				f[u][i][p].clear(), e[u].clear();
			}
		}
}

void dfs(int u, int fa) {
	dep[u] = dep[fa] + 1;
	rep(i, 0, dep[u])
		rep(p, 0, 1)
			f[u][i][p].resize(dep[u] + 1);
	for (auto v : e[u]) {
		dfs(v, u);
		rep(i, 0, dep[u])
			rep(j, 0, dep[u])
				rep(p, 0, 1)
					tmp[i][j][p] = 0;
		rep(i, 0, dep[u]) {
			rep(j, 0, dep[u]) {
				tmp[i][j][0] = max(tmp[i][j][0], f[u][i][0][j] + f[v][i][1][1]);
				tmp[i][j][1] = max(tmp[i][j][1], f[u][i][1][j] + f[v][i][1][1]);
				tmp[i][j][1] = max(tmp[i][j][1], f[u][i][0][j] + f[v][max(i, j + 1)][1][j + 1]);
			}
		}
		rep(i, 0, dep[u])
			rep(j, 0, dep[u])
				rep(p, 0, 1)
					f[u][i][p][j] = tmp[i][j][p];
	}
	rep(i, 0, dep[u])
		rep(j, 0, dep[u])
			f[u][i][1][j] += i;
//	rep(i, 0, dep[u])
//		rep(j, 0, dep[u])
//			cout << u << " " << i << " " << j << " " << f[u][i][j][1] << "\n";
}

void Mainsolve() {
	cin >> n >> m;
	rep(i, 2, n) {
		int p; cin >> p; e[p].pb(i);
	}
	dep[1] = 1; dfs(1, 0);
	cout << f[1][1][1][1] << "\n";
	init(n); 
}

bool MemoryED;
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	cerr << fixed << setprecision(6) << (&MemoryST - &MemoryED) / 1024.0 / 1024.0 << "MB\n";

	int T = 1; cin >> T;
	while (T--) Mainsolve();

	cerr << "\n" << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
