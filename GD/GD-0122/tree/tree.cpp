#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>
#define int long long
#define x first
#define y second
using namespace std;
typedef pair<int, int> PII;
typedef long long ll;
const int N = 8000 + 10;
bool Mst;
int n, m, fa[N], f[N][N], g[N][N], sz[N], h[N][2], bk[N][2];
vector<int> G[N];
void work() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) G[i].clear();
	for(int i = 2; i <= n; i ++) cin >> fa[i], G[fa[i]].push_back(i);
	memset(f, -0x3f, sizeof f), memset(g, -0x3f, sizeof g);
	for(int i = n; i; i --) {
		f[i][0] = f[i][1] = 0, g[i][0] = g[i][1] = 0, sz[i] = 1;
		memset(h, -0x3f, sizeof h);
		h[0][0] = 0, h[1][0] = 0, h[1][1] = 0;
		for(auto v : G[i]) {
			for(int j = 0; j <= sz[i]; j ++) bk[j][0] = h[j][0], bk[j][1] = h[j][1], h[j][0] = h[j][1] = -1e18;
			for(int j = 0; j <= sz[i]; j ++) {
				for(int k = 0; k <= sz[v]; k ++) {
					h[j + k][0] = max(h[j + k][0], bk[j][0] + g[v][k]);
					h[j][0] = max(h[j][0], bk[j][0] + f[v][k]);
					h[j][1] = max(h[j][1], bk[j][1] + f[v][k]);
					h[j + k][1] = max(h[j + k][1], bk[j][0] + f[v][k]);
					h[j + k][1] = max(h[j + k][1], bk[j][1] + g[v][k]);
				}
			}
			sz[i] += sz[v];
		}
		for(int j = 0; j <= sz[i]; j ++) {
			f[i][j] = h[j][1] + j, g[i][j] = h[j][0];
//			if(f[i][j] >= 0) cout << i << ' ' << j << ' ' << f[i][j] << '\n';
		}
	}
	int ans = 0;
	for(int j = 0; j <= sz[1]; j ++)
		ans = max(ans, max(f[1][j], g[1][j]));
	cout << ans << '\n';
	
}
bool Med;
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cerr << abs(&Mst - &Med) / 1048576. << "Mb\n"; 
	int T = 1; cin >> T;
	while(T --) work();
	
	return 0;
} 
