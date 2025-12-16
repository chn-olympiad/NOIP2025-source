#include <bits/stdc++.h>
using namespace std;
const int MAXN = 8005;
const int MAXM = 805;

int n, m;
vector<int> e[MAXN];

namespace SLV1 {
	const int N = 405;
	const int inf = ~0x3f3f3f3f;
	
	int f[N][N][N] = {{{0}}};	
	int g[N][N] = {{0}}, h[N][N] = {{0}}, ans[N][N] = {{0}};
	int sz[N] = {0};
	
	void cmx(int &x, int y) {
		x = max(x, y);
	}	
	
	void dfs(int x) {
		sz[x] = 1;
		f[x][1][0] = 0;
		for (auto i: e[x]) {
			dfs(i);
			int nsz = sz[x] + sz[i];
	
			for (int u = 0; u <= nsz; u++)
				for (int v = 0; v <= nsz; v++)
					g[u][v] = f[x][u][v], h[u][v] = f[i][u][v], ans[u][v] = inf;
					
			for (int u = 0; u <= nsz; u++)
				for (int v = 1; v <= nsz; v++)
					cmx(h[u][v], h[u][v - 1]), cmx(g[u][v], g[u][v - 1]);
	
			for (int u = 0; u <= sz[x]; u++)
				for (int a = 0; a <= sz[x]; a++)
					if (f[x][u][a] != inf) 
						for (int v = 0; v <= sz[i]; v++)
							if (h[v][a] != inf)
								cmx(ans[u + v][a], f[x][u][a] + h[v][a]);
							
			for (int v = 0; v <= sz[i]; v++)
				for (int b = 0; b <= sz[i]; b++)
					if (f[i][v][b] != inf)
						for (int u = 0; u <= sz[x]; u++)
							if (g[u][b] != inf)					
								cmx(ans[u + v][b], g[u][b] + f[i][v][b]);
				
				
			sz[x] += sz[i];
			for (int u = 0; u <= sz[x]; u++)
				for (int v = 0; v <= sz[x]; v++)
					f[x][u][v] = ans[u][v];
					
		}
	//	cout << "x=" << x << endl;
		
		for (int u = sz[x]; u >= 1; u--)
			for (int v = 0; v <= sz[x]; v++)
				if (f[x][u][v] != inf) 
					cmx(f[x][u - 1][v + 1], f[x][u][v]);
					
	//	printf("x=%d\n", x);
		for (int u = 0; u <= sz[x]; u++)
			for (int v = 0; v <= sz[x]; v++)
				if (f[x][u][v] != inf) {
					f[x][u][v] += v;
			//		printf("f[%d][%d][%d]=%d\n", x, u, v, f[x][u][v]);
				}	
	}
	
	void slv() {
		memset(f, ~0x3f, sizeof f);
		dfs(1);
		int mx = inf;
		for (int u = 0; u <= n; u++)
			for (int v = 0; v <= n; v++) 
				cmx(mx, f[1][u][v]);
	//	printf("m=%d\n", m);
	//	for (int u = 0; u <= n; u++)
	//		for (int v = 0; v <= n; v++)
	//			if (f[1][u][v] == mx) {
		//			printf("u=%d, v=%d\n", u, v);
	//			}
		printf("%d\n", mx);
	}
}

namespace SLV2 {/*
	const int N = 8005;
	const int inf = ~0x3f3f3f3f;
	vector<vector<int> > f[N];
	vector<vector<int> > g, h, ans;
	int sz[N] = {0};
	
	void cmx(int &x, int y) {
		x = max(x, y);
	}	
	
	void dfs(int x) {
		sz[x] = 1;
		f[x].assign(2, vector<int>(1, inf));
		f[x][1][0] = 0;
		int msz = 0;
		for (auto i: e[x]) {
			dfs(i);
			int nsz = sz[x] + sz[i];
			msz = nsz;
	//		msz = max(msz, sz[i]);
			
			g.assign(nsz + 1, vector<int>(msz + 1, inf));
			h.assign(nsz + 1, vector<int>(msz + 1, inf));
			ans.assign(nsz + 1, vector<int>(msz + 1, inf));
			f[x].resize(nsz + 1, vector<int>(msz + 1, inf));
			f[i].resize(nsz + 1, vector<int>(msz + 1, inf));
		
			for (int u = 0; u <= nsz; u++)
				for (int v = 0; v <= msz; v++)
					g[u][v] = f[x][u][v], h[u][v] = f[i][u][v], ans[u][v] = inf;
					
			for (int u = 0; u <= nsz; u++)
				for (int v = 1; v <= msz; v++)
					cmx(h[u][v], h[u][v - 1]), cmx(g[u][v], g[u][v - 1]);
	
			for (int u = 0; u <= sz[x]; u++)
				for (int a = 0; a <= sz[x]; a++)
					if (f[x][u][a] != inf) 
						for (int v = 0; v <= sz[i]; v++)
							if (h[v][a] != inf)
								cmx(ans[u + v][a], f[x][u][a] + h[v][a]);
							
			for (int v = 0; v <= sz[i]; v++)
				for (int b = 0; b <= sz[i]; b++)
					if (f[i][v][b] != inf)
						for (int u = 0; u <= sz[x]; u++)
							if (g[u][b] != inf)					
								cmx(ans[u + v][b], g[u][b] + f[i][v][b]);
				
				
			sz[x] += sz[i];
			for (int u = 0; u <= sz[x]; u++)
				for (int v = 0; v <= msz; v++)
					f[x][u][v] = ans[u][v];
					
		}
	//	cout << "x=" << x << endl;
		msz = sz[x];
		f[x].resize(sz[x] + 1, vector<int>(msz + 1, inf));
		for (int u = sz[x]; u >= 1; u--)
			for (int v = 0; v < msz; v++)
				if (f[x][u][v] != inf) 
					cmx(f[x][u - 1][v + 1], f[x][u][v]);
					
	//	printf("x=%d\n", x);
		for (int u = 0; u <= sz[x]; u++)
			for (int v = 0; v <= msz; v++)
				if (f[x][u][v] != inf) {
					f[x][u][v] += v;
			//		printf("f[%d][%d][%d]=%d\n", x, u, v, f[x][u][v]);
				}	
	}
	
	void slv() {
		dfs(1);
		int mx = inf;
		for (int u = 0; u <= n; u++)
			for (int v = 0; v <= n; v++) 
				cmx(mx, f[1][u][v]);
	//	printf("m=%d\n", m);
	//	for (int u = 0; u <= n; u++)
	//		for (int v = 0; v <= n; v++)
	//			if (f[1][u][v] == mx) {
		//			printf("u=%d, v=%d\n", u, v);
	//			}
		printf("%d\n", mx);
	}
	*/
}


void slv() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) e[i].clear();
	for (int i = 2, x; i <= n; i++) {
		scanf("%d", &x);
		e[x].push_back(i);
	}
	SLV1::slv();
//	else
//	 SLV2::slv();
//	exit(0);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T--) slv();
	return 0;
}
