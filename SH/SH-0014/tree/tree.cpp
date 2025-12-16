#include <bits/stdc++.h>
using namespace std;

//typedef long long ll;

struct node {
	int to;
	int nxt;
} e[200100];

int T, n, m, ans, tot;
int head[8100];
int pa[8100];
int sz[8100];
int sf[8100];
int sg[8100];
int idx[8100];
vector<int> f[8100];
vector<int> g[8100];
int lenp[8100];
int lenq[8100];
int sp[8100];
int sq[8100];
vector<int> p[8100];
vector<int> q[8100];
int sO;
vector<int> O;
int stmp;
vector<int> tmp;
int mxf[8100];
int dpf[8100];
int dpg[8100];
int _f[8100];
int _g[8100];

inline void add(int u, int v) {
	tot++;
	e[tot].to = v;
	e[tot].nxt = head[u];
	head[u] = tot;
	return;
}

inline void work(vector<int> U, vector<int> V, int sU, int sV) {
	stmp = sU + sV;
	if (!tmp.empty()) {
		tmp.clear();
	}
	int t1 = 0;
	int t2 = 0;
	int len1 = U.size();
	int len2 = V.size();
	while (t1 < len1 && t2 < len2) {
		if (U[t1] < V[t2]) {
			tmp.emplace_back(U[t1++]);
		} else {
			tmp.emplace_back(V[t2++]);
		}
	}
	while (t1 < len1) {
		tmp.emplace_back(U[t1++]);
	}
	while (t2 < len2) {
		tmp.emplace_back(V[t2++]);
	}
	return;
}

void dfs(int u, int fa) {
	sz[u] = 1;
	for (int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].to;
		dfs(v, u);
		sz[u] += sz[v];
	}
	int len = 0;
	for (int i = head[u]; i; i = e[i].nxt) {
		idx[++len] = e[i].to;
	}
	for (int i = 1; i <= len; i++) {
		work(p[i - 1], g[idx[i]], sp[i - 1], sg[idx[i]]);
		p[i].swap(tmp);
		sp[i] = stmp;
	}
	for (int i = len; i >= 1; i--) {
		work(q[i + 1], g[idx[i]], sq[i + 1], sg[idx[i]]);
		q[i].swap(tmp);
		sq[i] = stmp;
	}
	for (int i = 0; i <= sz[u]; i++) {
		dpf[i] = dpg[i] = 0;
	}
	
	dpf[1] = 1;
	dpg[0] = sp[len];
	dpg[1] = sp[len];
	for (int i = 0; i < sz[u] - 1; i++) {
		dpg[i + 2] = dpg[i + 1];
		dpg[i + 2] -= p[len][i];
	}
	
	for (int i = 1; i <= len; i++) {
		work(p[i - 1], q[i + 1], sp[i - 1], sq[i + 1]);
		_f[0] = stmp;
		_f[1] = stmp;
		int R = 1;
		for (int j = 0; j < tmp.size(); j++) {
			_f[j + 2] = _f[j + 1];
			_f[j + 2] -= tmp[j];
			R = max(R, j + 2);
		}
		for (int j = 0; j <= R; j++) {
			dpg[j] = max(dpg[j], _f[j] + mxf[idx[i]]);
		}
	}
	for (int i = 1; i <= len; i++) {
		work(p[i - 1], q[i + 1], sp[i - 1], sq[i + 1]);
		O.swap(tmp);
		sO = stmp;
		work(f[idx[i]], O, sf[idx[i]], sO);
		_f[0] = stmp;
		_f[1] = stmp;
		int R = 1;
		for (int j = 0; j < tmp.size(); j++) {
			_f[j + 2] = _f[j + 1];
			_f[j + 2] -= tmp[j];
			R = max(R, j + 2);
		}
		for (int j = 0; j <= sz[u]; j++) {
			dpf[j] = max(dpf[j], _f[j] + j);
		}
	}
	mxf[u] = 0;
	for (int i = sz[u] - 1; i >= 0; i--) {
		dpf[i] = max(dpf[i + 1], dpf[i]);
		dpg[i] = max(dpg[i + 1], dpg[i]);
	} 
	for (int i = 0; i <= sz[u]; i++) {
		mxf[u] = max(mxf[u], dpf[i] + i);
	}
	dpg[0] = max(dpg[0], dpf[0]);
	sf[u] = dpf[0];
	sg[u] = dpg[0];
	for (int i = 1; i <= sz[u]; i++) {
		f[u].emplace_back(dpf[i - 1] - dpf[i]);
		g[u].emplace_back(dpg[i - 1] - dpg[i]);
	} 
	
	for (int i = 0; i <= sz[u] + 1; i++) {
		p[i].clear();
		q[i].clear();
		sp[i] = sq[i] = 0;
	}
	for (int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].to;
		f[v].clear();
		g[v].clear();
	}
	return;
}

int F[365][365][365];
int G[365][365];

void dfs2(int u, int fa) {
	sz[u] = 1;
	for (int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].to;
		dfs2(v, u);
		sz[u] += sz[v];
	}
	for (int i = 0; i <= sz[u]; i++) {
		for (int j = 0; j <= sz[u]; j++) {
			F[u][i][j] = -1e9;
		}
	}
	sz[u] = 1;
	F[u][1][0] = F[u][0][1] = 0;
	for (int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].to;
		for (int j = 0; j <= sz[u]; j++) {
			for (int k = 0; k <= sz[u]; k++) {
				for (int l = 0; l <= sz[v]; l++) {
					for (int p = 0; p <= sz[v]; p++) {
						G[max(j, l)][k + p] = max(G[max(j, l)][k + p], F[u][j][k] + F[v][l][p]);
					}
				}
			}
		}
		sz[u] += sz[v];
		for (int j = 0; j <= sz[u]; j++) {
			for (int k = 0; k <= sz[u]; k++) {
				F[u][j][k] = G[j][k];
				G[j][k] = -1e9;
			}
		}
	}
	for (int j = 0; j <= sz[u]; j++) {
		for (int k = 1; k <= sz[u]; k++) {
			F[u][j + 1][k - 1] = max(F[u][j + 1][k - 1], F[u][j][k]);
		}
	}
	for (int j = 0; j <= sz[u]; j++) {
		for (int k = 0; k <= sz[u]; k++) {
			F[u][j][k] += j;
			ans = max(ans, F[u][j][k]);
		}
	}
	return;
}

int main() {
//	cout << sizeof(F) / 1048576;
//	freopen("tree5.in", "r", stdin);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		for (int i = 2; i <= n; i++) {
			scanf("%d", &pa[i]);
			add(pa[i], i);
		}
		if (n > 360) {
			dfs(1, 0);
			ans = sf[1];
			for (int i = 0; i < sz[1]; i++) {
				sf[1] -= f[1][i];
				ans = max(ans, sf[1]);
			}
			printf("%d\n", ans);
			f[1].clear();
			g[1].clear();
		} else {
			for (int i = 0; i <= n; i++) {
				for (int j = 0; j <= n; j++) {
					G[i][j] = -1e9;
				}
			}
			ans = 0;
			dfs2(1, 0);
			printf("%d\n", ans);
		}
		tot = 0;
		for (int i = 1; i <= n; i++) {
			head[i] = 0;
		}
	}
	return 0;
} 
