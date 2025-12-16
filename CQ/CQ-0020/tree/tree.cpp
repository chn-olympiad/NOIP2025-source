#include <bits/stdc++.h>

#define i64 long long
#define u64 unsigned long long

#define pii pair<int, int>
#define fi first
#define se second
#define mp make_pair
#define eb emplace_back

using namespace std;

const int INF_32 = 1e9;
const i64 INF_64 = 1e18;

inline int Read() {int res; return scanf("%d", &res), res; }
inline i64 Read64() {i64 res; return scanf("%lld", &res), res; }

const int N = 8000 + 5;

int n, m, Head[N], End[N], Nex[N], tot = 0;
int fath[N];

void Connect(int u, int v) {
	End[++ tot] = v, Nex[tot] = Head[u], Head[u] = tot;
}

namespace Subtask1 {
	const int M = 360 + 6;
	int dp[M][M][M], dep[N];
	
	void DFS(int u) {
		dep[u] = dep[fath[u]] + 1;
		vector<int> G;
		for(int i = Head[u]; i; i = Nex[i]) {
			int v = End[i];
			DFS(v);
			G.eb(v);
		}
		for(int i = 1; i <= dep[u]; ++ i) {
			for(int j = i; j <= dep[u]; ++ j) {
				int sum = 0, maxx = 0;
				for(int x : G) {
					sum += dp[x][1][j];
					maxx = max(maxx, dp[x][i + 1][max(j, i + 1)] - dp[x][1][j]);
				}
				dp[u][i][j] = sum + maxx + j;		 
			}
		}
	}
	
	int main() {
		DFS(1);
		printf("%d\n", dp[1][1][1]);
		return 0;
	}
}

namespace Subtask2 {
	const int M1 = 8000 + 6, M2 = 50 + 5;
	i64 dp[M1][M2][M2], dep[N], gh[N], sz[N];
	
	void DFS(int u) {
		dep[u] = dep[fath[u]] + 1;
		vector<int> G;
		gh[u] = 1, sz[u] = 1;
		for(int i = Head[u]; i; i = Nex[i]) {
			int v = End[i];
			DFS(v);
			gh[u] = max(gh[v] + 1, gh[u]);
			sz[u] += sz[v];
			G.eb(v);
		}
		for(int i = 1; i <= dep[u]; ++ i) {
			for(int j = i; j <= dep[u]; ++ j) {
				i64 sum = 0, maxx = 0;
				for(int x : G) {
					sum += dp[x][1][j];
					maxx = max(maxx, dp[x][i + 1][max(j, i + 1)] - dp[x][1][j]);
				}
				dp[u][i][j] = sum + maxx + j;
			}
		}
	}
	
	int main() {
		DFS(1);
		printf("%lld\n", dp[1][1][1]);
		return 0;
	}
}

namespace Subtask3 {
	const int M2 = 800 + 5;
	i64 dep[N], maxx[N], sz[N];
	map<pii, i64> dp[N];
	
	void DFS(int u) {
		dep[u] = dep[fath[u]] + 1, maxx[u] = 1, sz[u] = 1;
		vector<int> G;
		for(int i = Head[u]; i; i = Nex[i]) {
			int v = End[i];
			DFS(v);
			maxx[u] = max(maxx[u], maxx[v] + 1), sz[u] += sz[v];
			G.eb(v);
		}
		dp[u].clear();
		for(int j = 1; j <= dep[u]; ++ j) {
			for(int i = max(1ll, j - maxx[u]); i <= j; ++ i) {
				i64 sum = 0, gh = 0;
				for(int x : G) {
					i64 t = 0;
					if(j > maxx[x] + 1) t = (i64)sz[x] * j;
					else t = dp[x][mp(j, 1)];
					sum += t;
					i64 y = 0;
					if(max(j, i + 1) - (i + 1) > maxx[x] + 1) y = (i64)max(j, i + 1) * sz[x];
					else y = dp[x][mp(max(j, i + 1), i + 1)];
					gh = max(gh, y - t);
				}
				dp[u][mp(j, i)] = sum + gh + j;
			}
		}
	}
	
	int main() {
		DFS(1);
		printf("%lld\n", dp[1][mp(1, 1)]);
		return 0;
	}
}

void Solve() {
	n = Read(), m = Read();
	tot = 0;
	for(int i = 1; i <= n; ++ i) Head[i] = 0;
	for(int i = 2; i <= n; ++ i) fath[i] = Read(), Connect(fath[i], i);
	if(n <= 360) return Subtask1::main(), void();
	if(m <= 50) return Subtask2::main(), void();
	return Subtask3::main(), void();
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = Read();
	while(T --) Solve();
	return 0;
}

