#include <bits/stdc++.h>
using namespace std;
const int MAXN = 50005;
const int B = 127, L = (MAXN + B - 1) / B + 5;
long long s[MAXN], stx[MAXN][16], stn[MAXN][16];
int bl[L], br[L], lg_[MAXN]; long long blmax[L], blmin[L];
long long prep[MAXN][B + 5], prepst[MAXN][B + 5][7], tmps[MAXN];
long long querymax(int l, int r) {
	int L = lg_[r - l + 1]; return max(stx[l][L], stx[r - (1 << L) + 1][L]);
}
long long querymin(int l, int r) {
	int L = lg_[r - l + 1]; return min(stn[l][L], stn[r - (1 << L) + 1][L]);
}
long long prepmax(int i, int l, int r) {
	int L = lg_[r - l + 1]; return max(prepst[i][l][L], prepst[i][r - (1 << L) + 1][L]);
}
long long ans[MAXN]; long long sst[L][L];
int main() {
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	int n; scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%lld", &s[i]), s[i] += s[i - 1];
	for (int i = 0; i <= n; i++) stx[i][0] = stn[i][0] = s[i];
	for (int i = 2; i <= n; i++) lg_[i] = lg_[i >> 1] + 1;
	for (int j = 1; j < 16; j++) {
		for (int i = 0; i + (1 << j) - 1 <= n; i++) {
			stx[i][j] = max(stx[i][j - 1], stx[i + (1 << (j - 1))][j - 1]);
			stn[i][j] = min(stn[i][j - 1], stn[i + (1 << (j - 1))][j - 1]);
		}
	}
	int l = (n + B - 1) / B;
	for (int i = 1; i <= l; i++) {
		bl[i] = (i - 1) * B + 1; br[i] = min(n, bl[i] + B - 1);
		blmax[i] = -0x3f3f3f3f3f3f3f3f; blmin[i] = 0x3f3f3f3f3f3f3f3f;
		for (int j = bl[i]; j <= br[i]; j++) {
			blmax[i] = max(blmax[i], s[j]); blmin[i] = min(blmin[i], s[j - 1]);
		}
	}
	int D = min(B, n);
	for (int _ = 1; _ <= D; _++) {
		for (int i = _; i <= n; i++) tmps[i] = s[i] - s[i - _];
		vector<int> stk; int tl = 0;
		for (int i = 1; i <= n; i++) {
			if (i + _ - 1 <= n) {
				while (tl < (int)stk.size() && tmps[i + _ - 1] > tmps[stk.back()]) stk.pop_back();
				stk.push_back(i + _ - 1);
			}
			while (stk[tl] < i) tl++;
			prep[i][_] = tmps[stk[tl]];
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= D; j++) prepst[i][j][0] = prep[i][j];
		for (int k = 1; k < 7; k++) for (int j = 1; j + (1 << k) - 1 <= D; j++) {
			prepst[i][j][k] = max(prepst[i][j][k - 1], prepst[i][j + (1 << (k - 1))][k - 1]);
		}
	}
	int q; scanf("%d", &q); while (q--) {
		int L, R; scanf("%d %d", &L, &R);
		for (int i = 1; i <= n; i++) {
			ans[i] = -0x3f3f3f3f3f3f3f3f;
		}
		if (L <= D) for (int i = 1; i <= n; i++) ans[i] = prepmax(i, L, min(R, D));
		if (R > D) {
			int tmpL = L;
			L = max(L, D + 1);
			for (int i = 1; i <= l; i++) {
				long long cur = -0x3f3f3f3f3f3f3f3f;
				for (int j = bl[i]; j <= br[i]; j++) {
					if (j + L - 1 <= n) cur = max(cur, querymax(j + L - 1, min(n, j + R - 1)) - s[j - 1]);
					ans[j] = max(ans[j], cur);
				}
			}
			for (int i = l; i; i--) {
				long long cur = -0x3f3f3f3f3f3f3f3f;
				for (int j = br[i]; j >= bl[i]; j--) {
					if (j >= L) cur = max(cur, s[j] - querymin(max(0, j - R), j - L));
					ans[j] = max(ans[j], cur);
				}
			}
			for (int i = 1; i <= l; i++) {
				for (int j = i + 2; j <= l; j++) {
					sst[i + 1][j - 1] = -0x3f3f3f3f3f3f3f3f;
					if (br[j] - bl[i] + 1 < L) continue;
					if (bl[j] - br[i] + 1 > R) continue;
					if (L <= bl[j] - br[i] + 1 && br[j] - bl[i] + 1 <= R) {
						long long w = blmax[j] - blmin[i];
						// printf("? %lld %lld\n", blmax[j], blmin[i]);
						sst[i + 1][j - 1] = w;
					}
					else {
						long long w = -0x3f3f3f3f3f3f3f3f;
						for (int _ = bl[i]; _ <= br[i]; _++) {
							int x = max(bl[j], _ + L - 1), y = min(br[j], _ + R - 1);
							if (x <= y) w = max(w, querymax(x, y) - s[_ - 1]);
						}
						sst[i + 1][j - 1] = w;
					}
					// printf("prtval %d %d : %d %d : %lld\n", i + 1, j - 1, bl[i + 1], br[j - 1], sst[i + 1][j - 1]);
				}
			}
			for (int i = 2; i < l; i++) for (int j = l - 1; j > i; j--) {
				sst[i + 1][j] = max(sst[i + 1][j], sst[i][j]);
				sst[i][j - 1] = max(sst[i][j - 1], sst[i][j]);
			}
			for (int i = 2; i < l; i++) {
				for (int _ = bl[i]; _ <= br[i]; _++) ans[_] = max(ans[_], sst[i][i]);
			}
			L = tmpL;
		}
		// for (int i = 1; i <= n; i++) printf("%d %lld\n", i, ans[i], " \n"[i == n]);
		// for (int i = 1; i <= n; i++) {
		// 	long long tm = -0x3f3f3f3f3f3f3f3f;
		// 	for (int j = 1; j <= i; j++) {
		// 		if (j + L - 1 <= n) {
		// 			// if (i == 201 && querymax(j + L - 1, min(n, j + R - 1)) - s[j - 1] == 1728046) {
		// 			// 	printf("wocaonima %d\n", j);
		// 			// }
		// 			tm = max(tm, querymax(j + L - 1, min(n, j + R - 1)) - s[j - 1]);
		// 		}
		// 	}
		// 	long long tm2 = -0x3f3f3f3f3f3f3f3f;
		// 	for (int j = i; j <= n; j++) {
		// 		if (j >= L) {
		// 			tm2 = max(tm2, s[j] - querymin(max(0, j - R), j - L));
		// 		}
		// 	}
		// 	if (tm != ans[i]) {
		// 		printf("! %d %lld %lld %lld\n", i, ans[i], tm, tm2);
		// 		return 0;
		// 	}
		// }
		unsigned long long ret = 0;
		for (int i = 1; i <= n; i++) ret ^= i * ans[i];
		printf("%llu\n", ret);
		// return 0;
	}
}
/*
run query < query1.in > query1.out
run query < query2.in > query2.out
run query < query3.in > query3.out
run query < query4.in > query4.out
run query < query5.in > query5.out
run query < query6.in > query6.out
run query < query7.in > query7.out
run query < query8.in > query8.out
run2 query < query1.in > query1.out
run2 query < query2.in > query2.out
run2 query < query3.in > query3.out
run2 query < query4.in > query4.out
run2 query < query5.in > query5.out
run2 query < query6.in > query6.out
run2 query < query7.in > query7.out
run2 query < query8.in > query8.out
diff query1.out query1.ans -Z
diff query2.out query2.ans -Z
diff query3.out query3.ans -Z
diff query4.out query4.ans -Z
diff query5.out query5.ans -Z
diff query6.out query6.ans -Z
diff query7.out query7.ans -Z
diff query8.out query8.ans -Z


t3 到底是什么神仙题目，奋战 3h 遗憾离场
没时间整活了 /ll

//freopen("candy.in", "r", stdin);
//freopen("candy.out", "w", stdout);
//freopen("candy.in", "w", stdin);
//freopen("candy.out", "r", stdout);
//freopen("candy.in", "r", stdout);
//freopen("candy.out", "w", stdin);
//freopen("candy.in", "w", stdout);
//freopen("candy.out", "r", stdin);
// freopen("candy.in", "r", stdin);
// freopen("candy.out", "w", stdout);
// freopen("candy.in", "w", stdin);
// freopen("candy.out", "r", stdout);
// freopen("candy.in", "r", stdout);
// freopen("candy.out", "w", stdin);
// freopen("candy.in", "w", stdout);
// freopen("candy.out", "r", stdin);
//freopen("cadny.in", "r", stdin);
//freopen("cadny.out", "w", stdout);
//freopen("cadny.in", "w", stdin);
//freopen("cadny.out", "r", stdout);
//freopen("cadny.in", "r", stdout);
//freopen("cadny.out", "w", stdin);
//freopen("cadny.in", "w", stdout);
//freopen("cadny.out", "r", stdin);
// freopen("cadny.in", "r", stdin);
// freopen("cadny.out", "w", stdout);
// freopen("cadny.in", "w", stdin);
// freopen("cadny.out", "r", stdout);
// freopen("cadny.in", "r", stdout);
// freopen("cadny.out", "w", stdin);
// freopen("cadny.in", "w", stdout);
// freopen("cadny.out", "r", stdin);
//freopen("sale.in", "r", stdin);
//freopen("sale.out", "w", stdout);
//freopen("sale.in", "w", stdin);
//freopen("sale.out", "r", stdout);
//freopen("sale.in", "r", stdout);
//freopen("sale.out", "w", stdin);
//freopen("sale.in", "w", stdout);
//freopen("sale.out", "r", stdin);
// freopen("sale.in", "r", stdin);
// freopen("sale.out", "w", stdout);
// freopen("sale.in", "w", stdin);
// freopen("sale.out", "r", stdout);
// freopen("sale.in", "r", stdout);
// freopen("sale.out", "w", stdin);
// freopen("sale.in", "w", stdout);
// freopen("sale.out", "r", stdin);
//freopen("sael.in", "r", stdin);
//freopen("sael.out", "w", stdout);
//freopen("sael.in", "w", stdin);
//freopen("sael.out", "r", stdout);
//freopen("sael.in", "r", stdout);
//freopen("sael.out", "w", stdin);
//freopen("sael.in", "w", stdout);
//freopen("sael.out", "r", stdin);
// freopen("sael.in", "r", stdin);
// freopen("sael.out", "w", stdout);
// freopen("sael.in", "w", stdin);
// freopen("sael.out", "r", stdout);
// freopen("sael.in", "r", stdout);
// freopen("sael.out", "w", stdin);
// freopen("sael.in", "w", stdout);
// freopen("sael.out", "r", stdin);
//freopen("tree.in", "r", stdin);
//freopen("tree.out", "w", stdout);
//freopen("tree.in", "w", stdin);
//freopen("tree.out", "r", stdout);
//freopen("tree.in", "r", stdout);
//freopen("tree.out", "w", stdin);
//freopen("tree.in", "w", stdout);
//freopen("tree.out", "r", stdin);
// freopen("tree.in", "r", stdin);
// freopen("tree.out", "w", stdout);
// freopen("tree.in", "w", stdin);
// freopen("tree.out", "r", stdout);
// freopen("tree.in", "r", stdout);
// freopen("tree.out", "w", stdin);
// freopen("tree.in", "w", stdout);
// freopen("tree.out", "r", stdin);
//freopen("teee.in", "r", stdin);
//freopen("teee.out", "w", stdout);
//freopen("teee.in", "w", stdin);
//freopen("teee.out", "r", stdout);
//freopen("teee.in", "r", stdout);
//freopen("teee.out", "w", stdin);
//freopen("teee.in", "w", stdout);
//freopen("teee.out", "r", stdin);
// freopen("teee.in", "r", stdin);
// freopen("teee.out", "w", stdout);
// freopen("teee.in", "w", stdin);
// freopen("teee.out", "r", stdout);
// freopen("teee.in", "r", stdout);
// freopen("teee.out", "w", stdin);
// freopen("teee.in", "w", stdout);
// freopen("teee.out", "r", stdin);
//freopen("query.in", "r", stdin);
//freopen("query.out", "w", stdout);
//freopen("query.in", "w", stdin);
//freopen("query.out", "r", stdout);
//freopen("query.in", "r", stdout);
//freopen("query.out", "w", stdin);
//freopen("query.in", "w", stdout);
//freopen("query.out", "r", stdin);
// freopen("query.in", "r", stdin);
// freopen("query.out", "w", stdout);
// freopen("query.in", "w", stdin);
// freopen("query.out", "r", stdout);
// freopen("query.in", "r", stdout);
// freopen("query.out", "w", stdin);
// freopen("query.in", "w", stdout);
// freopen("query.out", "r", stdin);
//freopen("queue.in", "r", stdin);
//freopen("queue.out", "w", stdout);
//freopen("queue.in", "w", stdin);
//freopen("queue.out", "r", stdout);
//freopen("queue.in", "r", stdout);
//freopen("queue.out", "w", stdin);
//freopen("queue.in", "w", stdout);
//freopen("queue.out", "r", stdin);
// freopen("queue.in", "r", stdin);
// freopen("queue.out", "w", stdout);
// freopen("queue.in", "w", stdin);
// freopen("queue.out", "r", stdout);
// freopen("queue.in", "r", stdout);
// freopen("queue.out", "w", stdin);
// freopen("queue.in", "w", stdout);
// freopen("queue.out", "r", stdin);
*/