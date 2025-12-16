/*
我还能说什么呢？
一语成谶。
三年 200 不想玩了啊。 
有什么进步吗？没有，还是只会打暴力。
你好哇 whk。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。
自己菜 还怪别人。 
*/
#include<bits/stdc++.h>
#include<bits/extc++.h>
using ll = long long; using ull = unsigned long long; using uint = unsigned int;
#define ld std::cin
#define jyt std::cout
#define cmd std::cerr
#define REQ(i, l, r) for (int i = l; i <  r; ++i)
#define REP(i, l, r) for (int i = l; i <= r; ++i)
#define PER(i, l, r) for (int i = l; i >= r; --i)
namespace JoKing { // JoKing 11:47 15pts -> JoKing 11:56 30pts -> JoKing 12:04 40pts
	const int N = 5e4 + 7;
	const ll inf = 1e18 + 7;
	const int P = 998244353;
 	int n, q, a[N]; ll S[N];
 	struct Opera { int L, R; } c[N];
 	inline bool checkA() {
		REP(i, 1, q) if (c[i].L != c[i].R) return false;
		return true;
	}
 	inline bool checkB() {
 		if (q > 512) return false;
		REP(i, 1, q) if (c[i].R > 32) return false;
		return true;
	}
	inline bool checkC() {
 		if (q > 512) return false;
		REP(i, 1, q) if (c[i].L > 16 || c[i].R < n - 1000) return false;
		return true;
	}
	signed main() {
		ld >> n, S[0] = 0;
		REP(i, 1, n) ld >> a[i], S[i] = S[i - 1] + a[i];
		ld >> q;
		REP(i, 1, n) ld >> c[i].L >> c[i].R;
		if ((n <= 3000 && q <= 50)) {
			REP(qid, 1, q) {
				ull Ans = 0;
				REP(i, 1, n) {
					int pos = std::max(0, i - c[qid].R), head = 1, tail = 0; ll Res = -inf;
					static int Q[N];
					REP(j, i, std::min(n, i + c[qid].R - 1)) {
						int now = std::min(i, j - c[qid].L + 1);
						while (pos < now) {
							++pos;
							while (head <= tail && S[Q[tail] - 1] >= S[pos - 1]) --tail;
							Q[++tail] = pos;
						}
						while (head <= tail && Q[head] < j - c[qid].R + 1) ++head;
						if (head <= tail) Res = std::max(Res, S[j] - S[Q[head] - 1]);
					}
					Ans ^= (ull)(i) * (ull)(Res);
				}
				jyt << Ans << '\n';
			}
			return 0;
		}
//		if ((n <= 30000 && q <= 512)) {
//			static ll Czx[1025][30003];
//			static int lsh[N]; int V = 0;
//			REP(i, 1, q) lsh[++V] = c[i].L - 1, lsh[++V] = c[i].R;
//			std::sort(lsh + 1, lsh + V + 1), V = std::unique(lsh + 1, lsh + V + 1) - lsh - 1;
//			REP(now, 2, V) {
//				int qid = 0;
//				c[qid].L = lsh[now - 1] + 1, c[qid].R = lsh[now];
//				REP(i, 1, n) {
//					int pos = std::max(0, i - c[qid].R), head = 1, tail = 0; ll Res = -inf;
//					static int Q[N];
//					REP(j, i, std::min(n, i + c[qid].R - 1)) {
//						int now = std::min(i, j - c[qid].L + 1);
//						while (pos < now) {
//							++pos;
//							while (head <= tail && S[Q[tail] - 1] >= S[pos - 1]) --tail;
//							Q[++tail] = pos;
//						}
//						while (head <= tail && Q[head] < j - c[qid].R + 1) ++head;
//						if (head <= tail) Res = std::max(Res, S[j] - S[Q[head] - 1]);
//					}
//					Czx[now][i] = Res;
//				}
//				cmd << now << '\n'; 
//			}
//			REP(i, 1, q) {
//				c[i].L = std::lower_bound(lsh + 1, lsh + V + 1, c[i].L - 1) - lsh;
//				c[i].R = std::lower_bound(lsh + 1, lsh + V + 1, c[i].R) - lsh;
//				ull Ans = 0;
//				REP(j, 1, n) {
//					ll Res = -inf;
//					REP(k, c[i].L + 1, c[i].R) Res = std::max(Res, Czx[j][k]);
//					Ans ^= (ull)(i) * (ull)(Res);
//				}
//				jyt << Ans << '\n';
//			}
//			return 0;
//		}
		if (checkA()) {
			static bool mark[N];
			static ll cost[N];
			static ull Res[N];
			REP(i, 1, q) mark[c[i].L] = true;
			REP(len, 1, n) if (mark[len]) {
				REP(i, len, n) cost[i] = S[i] - S[i - len];
				int head = 1, tail = 0;
				static int Q[N];
				REP(i, 1, n) {
					if (i + len - 1 <= n) {
						while (head <= tail && cost[Q[tail]] <= cost[i + len - 1]) --tail;
						Q[++tail] = i + len - 1;
					}
					while (head <= tail && Q[head] < i) ++head;
					if (head <= tail) Res[len] ^= (ull)(i) * (ull)(cost[Q[head]]);
 				}
			}
			REP(i, 1, q) jyt << Res[c[i].L] << '\n';
			return 0;
		}
		if (checkB()) {
			static ll f[N][33];
			static ull Res[33][33];
			REP(i, 1, n) {
				REP(j, 1, 32) f[i][j] = -inf;
				REP(j, i, std::min(n, i + 32 - 1)) 
					REP(k, std::max(1, j - 32 + 1), i) 
						f[i][j - k + 1] = std::max(f[i][j - k + 1], S[j] - S[k - 1]);
				REP(j, 1, 32) {
					ll _ = -inf;
					REP(k, j, 32) {
						_ = std::max(_, f[i][k]);
						Res[j][k] ^= (ull)(i) * (ull)(_);
					}
				} 
			}
			REP(i, 1, q) jyt << Res[c[i].L][c[i].R] << '\n';
			return 0;
		}
//		if (checkC()) {
//			int qid = 0; 
//			c[qid].L = 16, c[qid].R = n - 1000; 
//			REP(i, 1, n) {
//				int pos = std::max(0, i - c[qid].R), head = 1, tail = 0; ll Res = -inf;
//				static int Q[N];
//				REP(j, i, std::min(n, i + c[qid].R - 1)) {
//					int now = std::min(i, j - c[qid].L + 1);
//					while (pos < now) {
//						++pos;
//						while (head <= tail && S[Q[tail] - 1] >= S[pos - 1]) --tail;
//						Q[++tail] = pos;
//					}
//					while (head <= tail && Q[head] < j - c[qid].R + 1) ++head;
//					if (head <= tail) Res = std::max(Res, S[j] - S[Q[head] - 1]);
//				}
//				Ans ^= (ull)(i) * (ull)(Res);
//			}
//			return 0;
//		}
		return 0;
	}
}
signed main() { // [20mb]
#ifdef WYY
	freopen("query3.in", "r", stdin);
	freopen("query.out", "w", stdout);
	double S_TIME = clock();
	cmd << "[start running]\n";
#else
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
#endif
	std::ios::sync_with_stdio(false), ld.tie(0), jyt.tie(0);
	JoKing::main();
#ifdef WYY
	double E_TIME = clock();
	cmd << "[finished in " << E_TIME - S_TIME << "ms]\n";
//	while(true);
#endif
	return 0;
}

