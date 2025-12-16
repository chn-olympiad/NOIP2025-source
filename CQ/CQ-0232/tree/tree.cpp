#include<bits/stdc++.h>
#include<bits/extc++.h>
using ll = long long; using ull = unsigned long long; using uint = unsigned int;
#define ld std::cin
#define jyt std::cout
#define cmd std::cerr
#define REQ(i, l, r) for (int i = l; i <  r; ++i)
#define REP(i, l, r) for (int i = l; i <= r; ++i)
#define PER(i, l, r) for (int i = l; i >= r; --i)
namespace JoKing { // JoKing 11:30 16pts -> JoKing 12:48 48pts
	const int N = 8000 + 7;
	const int inf = 1e9 + 7;
	const int P = 998244353;
	int n, m, fa[N];
	std::vector<int> G[N];
//	namespace Sol1 {
//		int sz[15], f[15][1 << 15];
//		inline void dfs(int x, int p) {
//			f[x][0] = sz[x] = 0;
//			for (int v : G[x]) {
//				dfs(v, x);
//				PER(S, (1 << n) - 1, 0) if (f[x][S] != -1) {
//					int fvv = f[x][S];
//					PER(T, (1 << n) - 1, 0) if (f[v][T] != -1)
//						f[x][S | T] = std::max(f[x][S | T], fvv + f[v][T]);
//				}
//				sz[x] += sz[v];
//			}
//			PER(S, (1 << n) - 1, 0) if (f[x][S] != -1) {
//				int fvv = f[x][S];
//				REQ(i, 0, n) f[x][S | (1 << i)] = std::max(f[x][S | (1 << i)], fvv);
//			}
//			sz[x] += 1;
//			PER(S, (1 << n) - 1, 0) if (f[x][S] != -1) {
//				int mex = 0;
//				REP(i, 0, n) if (!(S & (1 << i))) { mex = i; break; }
//				f[x][S] += mex;
//			}
//		}
//		signed main() {
//			memset(f, -1, sizeof(f));
//			dfs(1, 0);
//			int Ans = 0;
//			REP(S, 1, (1 << n) - 1) Ans = std::max(Ans, f[1][S]);
//			jyt << Ans << '\n';
//			return 0;
//		}
//	}
	namespace Sol2 {
		int f[365][365][365], sz[365];
		inline void dfs(int x, int p) {
			f[x][0][0] = 0, sz[x] = 0;
			for (int v : G[x]) {
				dfs(v, x);
				PER(i, sz[x], 0) PER(j, sz[x] - i, 0) if (f[x][i][j] != -1){
					int fvv = f[x][i][j];
					PER(vi, sz[v], 0) PER(vj, sz[v] - vi, 0) if (f[v][vi][vj] != -1)
						f[x][std::max(i, vi)][j + vj] = std::max(f[x][std::max(i, vi)][j + vj], fvv + f[v][vi][vj]);
				}
				sz[x] += sz[v];
			}
			PER(i, sz[x], 0) PER(j, sz[x] - i, 0) if (f[x][i][j] != -1) {
				int fvv = f[x][i][j];
				PER(k, j, 0) {
					f[x][i + k + 1][j - k] = std::max(f[x][i + k + 1][j - k], fvv);
					f[x][i + k][j - k + 1] = std::max(f[x][i + k][j - k + 1], fvv);
				}
			}
			sz[x] += 1;
			PER(i, sz[x], 0) PER(j, sz[x] - i, 0) if (f[x][i][j] != -1)
				f[x][i][j] += i;
		}
		signed main() {
			memset(f, -1, sizeof(f));
			dfs(1, 0);
			int Ans = -1;
			REP(i, 0, n) if (f[1][i][0] != -1) Ans = std::max(Ans, f[1][i][0]);
			jyt << Ans << '\n';
			return 0;
		}
	}
	signed main() {
		ld >> n >> m;
		REP(i, 2, n) ld >> fa[i], G[fa[i]].emplace_back(i);
//		if (n <= 13) {
//			Sol1::main();
//		} else {
			Sol2::main();
//		}
		REP(i, 1, n) G[i].clear();
		return 0;
	}
}
signed main() { // [200mb]
#ifdef WYY
	freopen("tree3.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	double S_TIME = clock();
	cmd << "[start running]\n";
#else
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
#endif
	std::ios::sync_with_stdio(false), ld.tie(0), jyt.tie(0);
	int T = 0; ld >> T;
	while (T--) JoKing::main();
#ifdef WYY
	double E_TIME = clock();
	cmd << "[finished in " << E_TIME - S_TIME << "ms]\n";
//	while(true);
#endif
	return 0;
}

