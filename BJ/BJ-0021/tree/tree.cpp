#include <bits/stdc++.h>
using namespace std;

const int N = 80010, M = 370;
int T, n, m, f[M][M][M], g[M][M];
vector<int> t[N];
void Max(int &x, int y) {if (x < y) x = y; }

int siz[N], px[N], py[N];
void dfs(int x) {
	siz[x] = 1, f[x][1][0] = 0;
	for (auto y : t[x]) {
		dfs(y);
		for (int i=0; i<=siz[x]; ++i)
			for (int j=0; j<=max(siz[x],siz[y])+1; ++j)
				g[i][j] = f[x][i][j];
		for (int i=0; i<=siz[x]; ++i)
			for (int j=0; j<=siz[y]; ++j) {
				int mxx = *max_element(g[i], g[i] + siz[x] + 2);
				int mxy = *max_element(f[y][j], f[y][j] + siz[y] + 2);
				for (int k=0; k<=max(siz[x],siz[y])+1; ++k)
					Max(f[x][i + j][k], max(g[i][k] + mxy, f[y][j][k] + mxx));
			}
		siz[x] += siz[y];
	}
	for (int i=siz[x]; i; --i)
		for (int j=0; j<=siz[x]; ++j) Max(f[x][i - 1][j + 1], f[x][i][j]);
	for (int i=0; i<=siz[x]; ++i)
		for (int j=0; j<=siz[x]+1; ++j) f[x][i][j] += j;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i=1; i<=n; ++i) t[i].clear();
		for (int i=2; i<=n; ++i) {
			int fa; cin >> fa;
			t[fa].push_back(i);
		}
		memset(f, -0x3f, sizeof(f));
		dfs(1);
		int mx = 0;
		for (int i=0; i<=n; ++i)
			for (int j=0; j<=n+1; ++j) Max(mx, f[1][i][j]);
		cout << mx << "\n";
	}
	return 0;
}