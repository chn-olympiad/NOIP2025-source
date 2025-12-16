#include<bits/stdc++.h>
#define Fo(a, b) for(auto a : b)
#define fo(a, b, c) for(int b = a; b <= c; b++)
#define _fo(a, b, c) for(int b = a; b >= c; b--)
#define lb lower_bound
#define pb push_back
#define ub upper_bound
//#define int long long
using namespace std;
const int N = 30;
int n, f[N][2][(1 << 18)], m, T, mx[(1 << 18)], cnt[N], g[1 << 18];
vector<int>G[N];
void dfs(int u) {
	cnt[u] = 0, f[u][0][0] = 0;
	Fo (v, G[u]) {
		dfs(v), ++cnt[u];
		int cur = cnt[u] & 1, lst = (cnt[u] - 1) & 1;
		fo (0, i, (1 << 13) - 1) fo (0, j, (1 << 13) - 1) {
			int stat = i | j;
			if (f[u][lst][i] != -1 && f[v][cnt[v] & 1][j] != -1)
				f[u][cur][stat] = max(f[u][cur][stat], f[u][lst][i] + f[v][cnt[v] & 1][j]);
		}
	}
	int tt = cnt[u] & 1;
	fo (0, i, (1 << 13) - 1) g[i] = f[u][tt][i];
	fo (0, i, (1 << 13) - 1) {
		fo (0, j, 13) {
			if (g[i] != -1) {
				int stat = i | (1 << j);
				f[u][tt][stat] = max(f[u][tt][stat], g[i] + mx[stat]);
			}
		}
	}
//	fo (0, i, (1 << siz[u]) - 1) {
//		cout << "u:" << u << ' ' << "i:" << i << ' ' << f[u][tt][i] << "\n"; 
//	}
}
void solve() {
	cin >> n >> m;
	fo (1, i, n) G[i].clear();
	fo (2, i, n) {
		int fa; cin >> fa, G[fa].pb(i);
	}
	memset(f, -1, sizeof f);
	dfs(1);
	int ans = 0;
	fo (0, i, (1 << 13) - 1) ans = max(ans, f[1][cnt[1] & 1][i]);
	cout << ans << "\n"; 
}
void init() {
	fo(0, i, (1 <<13) - 1) {
		fo (0, j, 13) {
			if (! (i & (1 << j))) {
				mx[i] = j;
				break;
			} 
		}
		//cout << "i:" << i << ' ' << "mx:" << mx[i] << "\n";
	}
	//cout << "\n";
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  init();
  cin >> T;
  while (T--) solve();
  return 0;
}
/*
1
7 2
1 1 2 2 2 3
*/

