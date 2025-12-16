#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pb emplace_back

const int N = 365, M = 805;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int n, m;
int fa[N] = {};
vector<int> e[N];

int sz[N];
typedef vector<ll> vi;
typedef vector<vector<ll>> vvi;
vvi f[N];
vvi g; 
//f(i,j,k):i子树里，mex=j，有k种数待定(>j)，的最大价值和 
inline void chkmax(ll &x, ll y) {
	if (x < y)
		x = y;
}
void dfs(int x, int pr) {
	
	sz[x] = 0;
//	f[x] = vvi(1, vi(1, 0));
	f[x][0][0] = 0;
	
	for (auto i: e[x])
		if (i != pr) {
			dfs(i, x);
			if (sz[x] == 0) {
				for (int j = 0; j <= sz[i]; j++)
					for (int k = 0; j + k <= sz[i]; k++)
						f[x][j][k] = f[i][j][k];
				sz[x] = sz[i];
			}
			else {
				for (int j = 0; j <= sz[x]; j++)
					for (int jj = 0; jj <= sz[i]; jj++)
						for (int k = 0; j + k <= sz[x]; k++)
							for (int kk = 0; jj + kk <= sz[i]; kk++)
								chkmax(g[max(j, jj)][k + kk], f[x][j][k] + f[i][jj][kk]);
				
				for (int j = max(sz[x], sz[i]); j >= 0; j--)
					for (int k = max(sz[x], sz[i]); k >= 1; k--)
						chkmax(g[j + 1][k - 1], g[j][k]);
				sz[x] += sz[i];
				for (int j = 0; j <= sz[x]; j++)
					for (int k = 0; j + k <= sz[x]; k++) {
						f[x][j][k] = g[j][k];
						g[j][k] = ~inf;
					}
			}
		}
	
	for (int j = 0; j <= sz[x] + 1; j++)
		for (int k = 0; j + k <= sz[x]; k++) {
			chkmax(g[j][k + 1], f[x][j][k] + j);
			for (int w = 0; w <= k; w++)
				chkmax(g[j + 1 + w][k - w], f[x][j][k] + j + 1 + w);
		}
	sz[x]++;
	for (int j = 0; j <= sz[x]; j++)
		for (int k = 0; j + k <= sz[x]; k++) {
			f[x][j][k] = g[j][k];
			g[j][k] = ~inf;
		}
}

void slv() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		vector<int>().swap(e[i]);
	for (int i = 2; i <= n; i++)
		cin >> fa[i], e[fa[i]].pb(i);
	
	for (int i = 1; i <= n; i++) {
		f[i] = vvi(n + 5, vi(n + 5, ~inf));
	}
	g = vvi(n + 5, vi(n + 5, ~inf));
//	for (int i = 1; i <= n; i++)
//		for (int j = 0; j <= n; j++)
//			for (int k = 0; k <= n; k++)
//				f[i][j][k] = g[j][k] = ~inf;
	dfs(1, 0);
	ll mx = 0;
	for (int j = 0; j <= n + 1; j++)
		chkmax(mx, f[1][j][0]);
	cout << mx << '\n';
}

int main() {
//	freopen("1.in", "r", stdin);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	freopen("1.in", "r", stdin);
	
//	freopen("1.out", "w", stdout);
	 
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T = 1;
	cin >> T;
	while (T--)
		slv();
	return 0;
}
/*
题目保证深度<=m<=800

子树的mex 的和最大
f(i,j,k):i的子树里，mex=j，有k个待定。   棋无常树
O(n^3)? 预期48pts  

如何利用m? 
 
*/
