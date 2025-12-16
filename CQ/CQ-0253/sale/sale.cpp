#include<bits/stdc++.h>
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define lb(x) (x&-x)
#define int long long

namespace qazabcdef1111 {
using namespace std;
using i64 = long long;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
void chmax (int &x, int c) { x = max(x, c); }
void chmin (int &x, int c) { x = min(x, c); }

const int maxn = 3e5 + 10, mod = 998244353;

int N, M, val[maxn];
int c[maxn];
bool st[maxn];
struct qwq {
	int x, w, id, op;
} e[maxn];

void solve() {
	cin >> N >> M;
	L (i, 1, N) cin >> val[i];
	int res = 0;
	for (int S = 0; S < (1 << N); S++) {
		L (i, 0, N - 1) { c[i + 1] = (S >> i & 1) + 1, st[i + 1] = 0; }
		L (i, 1, N) { e[i] = {2 * val[i] / c[i], val[i], i, c[i]}; }
		sort (e + 1, e + 1 + N, [](qwq i, qwq j){
			if (i.x != j.x) return i.x > j.x;
			if (i.w != j.w) return i.w > j.w;
			return i.id < j.id;
		});
		int now = M, cnt1 = 0;
//		int tot = 0, lst = -1;
		L (i, 1, N) if (now >= e[i].op) { now -= e[i].op, cnt1 += e[i].w; }
		int cnt2 = 0;
vector<int> g1, g2;
		g1.clear(), g2.clear();
		L (i, 1, N) {
			if (c[i] == 1) {
				g1.push_back(val[i]);
			} else {
				g2.push_back(val[i]);
			}
		}
		sort (g1.begin(), g1.end(), greater<int>());
//		int cur = 0;
//		if (g1.size()) { cur = g1.back(); g1.pop_back(); }
		sort (g2.begin(), g2.end(), greater<int>());
		now = M;
		int nowg1 = 0, nowg2 = 0;
		while (now > 0) {
			if (nowg2 >= (int)g2.size() && nowg1 >= (int)g1.size()) break;
			if (now >= 2 && nowg2 < (int)g2.size()) {
				if (nowg1 >= (int)g1.size()) {
					now -= 2, cnt2 += g2[nowg2++];
				}
				else {
					int x = g1[nowg1];
					int y = (nowg1 == (int)g1.size() - 1 ? 0 : g1[nowg1 + 1]);
					int cur = 1 + (nowg1 != (int)g1.size() - 1);
					if (x + y > g2[nowg2]) { now -= cur, nowg1 += cur, cnt2 += x + y; }
					else now -= 2, cnt2 += g2[nowg2++];
				}
			}
			else {
				if (nowg1 >= (int)g1.size()) { break; }
				now--, cnt2 += g1[nowg1++];
			}
		}
		if (now && nowg1 > 0 && nowg2 < (int)g2.size()) {
			int lst = g1[nowg1 - 1], cost = cnt2 - lst + g2[nowg2];
			if (cost > cnt2) { cnt2 = cost; }
		}
		if (now == 0 && nowg1 > 1 && nowg2 < (int)g2.size()) {
			int lst = g1[nowg1 - 1] + g1[nowg1 - 2], cost = cnt2 - lst + g2[nowg2];
			if (cost > cnt2) { cnt2 = cost; }
		} 
//		if (now > 0) {
//			if (nowg1 == (int)g1.size()) cnt2 += cur;
//			else { cnt2 += g1[nowg1]; }
//		}
//		cout << "cnt12M: " << cnt1 << ' ' << cnt2 << ' ' << M << ' ' << now << '\n';
//		for (auto x : g1) { cout << x << ' '; } cout << '\n';
//		for (auto x : g2) { cout << x << ' '; } cout << '\n';
//		assert (cnt1 <= cnt2);
		res += (cnt1 < cnt2);
	}
	int c = 1;
	L (i, 1, N) { (c *= 2) %= mod; }
	cout << (c - res + mod) % mod << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1; cin >> T >> T;
	while (T--) solve();
	return 0;
}
} signed main() {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	return qazabcdef1111::main();
}
// 我真的努力过 
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/
/*
#include<bits/stdc++.h>
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define lb(x) (x&-x)

namespace qazabcdef1111 {
using namespace std;
using i64 = long long;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
void chmax (int &x, int c) { x = max(x, c); }
void chmin (int &x, int c) { x = min(x, c); }

const int maxn = 5e3 + 10, mod = 998244353;
int Add (int a, int b) { return a + b >= mod ? a + b - mod : a + b; }
int Del (int a, int b) { return a - b < 0 ? a - b + mod : a - b; }
int Mul (int a, int b) { return 1ll * a * b % mod; }
void Addc (int &a, int b) { a = Add(a, b); }
void Delc (int &a, int b) { a = Del(a, b); }

int fac[maxn], infac[maxn];
int qmi (int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = 1ll * a * a % mod)
		if (b & 1) res = 1ll * res * a % mod;
	return res;
}
int inv (int x) {
	return qmi(x, mod - 2);
}
int dp[maxn][maxn]; // 用 j 个 2 凑出 i 的方案数 
int sum[maxn][maxn]; // 做一个前缀和 
void init() {
	fac[0] = 1;
	L (i, 1, maxn - 10) fac[i] = 1ll * fac[i - 1] * i % mod;
	infac[maxn - 10] = inv(fac[maxn - 10]);
	R (i, maxn - 11, 0) infac[i] = 1ll * infac[i + 1] * (i + 1) % mod;
	
	dp[0][0] = sum[0][0] = 1;
	L (i, 1, maxn - 10) L (j, 1, i) {
		if (i >= 2) { Addc(dp[i][j], dp[i - 2][j - 1]); }
		Addc(dp[i][j], dp[i - 1][j - 1]);
		sum[i][j] = dp[i][j];
	}
	L (i, 0, maxn - 10) L (j, 1, i) Addc(sum[i][j], sum[i][j - 1]);
}
int binom (int a, int b) {
	if (a < b) return 0;
	return 1ll * fac[a] * infac[b] % mod * infac[a - b] % mod;
}

int op, N, M, val[maxn];
struct qwq { int w, id; } tmp[maxn];

void solve() {
	cin >> N >> M; L (i, 1, N) cin >> val[i], tmp[i].w = val[i], tmp[i].id = i;
	if (M <= 1) { return cout << qmi(2, N) << '\n', void(); }
	sort (tmp + 1, tmp + 1 + N, [](qwq i, qwq j){ return i.w == j.w ? i.w < j.w : i.id < j.id; });
	L (i, 1, N) val[i] = tmp[i].w;
	sort (val + 1, val + 1 + N);
	L (i, 1, N) { cout << val[i] << " \n"[i == N]; }
	int res = 0;
	L (i, 1, N) L (j, i + 1, N) {
		int B = val[i], A = val[j];
		L (k, 1, N) if (k != i && k != j) {
			int C = val[k];
			auto can1 = (C < 2 * A || (C == 2 * A && k > j));
			auto can2 = (C > 2 * B || (C == 2 * B && k < i));
			if (C <= 2 * A && C >= 2 * B) {
				int tot1 = 0, tot2 = 0;
				bool f = 1;
				L (l, 1, N) if (l != i && l != j && l != k) {
					bool f1 = (val[l] < 2 * B || (val[l] == 2 * B && l > i));
					bool f2 = (val[l] > A || (val[l] == A && l < i));
					if (!f1 && !f2) { f = 0; break; }
					tot1 += f1, tot2 += f2;
				}
				if (f == 0) continue;
				int cnt = tot1 + tot2 - (N - 3);
				// 都可以的有 cnt 个
				if (M - 2 < 2 * (tot2 - cnt)) continue;
				// tot2-cnt 是必须填左边的个数
				int cur = M - 2 - 2 * (tot2 - cnt);
				// 相当于我们要钦定的只有 cnt 这些的去向
				// 但是不超过 cnt 个 2，哦 那其实我们需要钦定的是不超过 cnt 个
				// 通过暴力我们知道
				// 就是说左边有可能是 剩一个没办法 加进去
				// 还有可能是说被两个踢掉了
				// 哦 我草,,,,我几把想的也太复杂了 
				cout << "tot1, tot2, cnt: " << tot1 << ' ' << tot2 << ' ' << cnt << '\n';
				cout << A << ' ' << B << ' ' << C << ' ' << cur << ' ' << cnt << ' ' << sum[cur][cnt] << '\n';
				Addc(res, sum[cur][cnt]);
			}
		}
	}
	cout << Del(qmi(2, N), res) << '\n';
}

signed main() {
	init();
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1; cin >> op >> T;
	while (T--) solve();
	return 0;
}
} signed main() {
//	freopen ("sale2.in", "r", stdin);
//	freopen ("sale.out", "w", stdout);
	return qazabcdef1111::main();
}
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/

/*

#include<bits/stdc++.h>
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define lb(x) (x&-x)

namespace qazabcdef1111 {
using namespace std;
using i64 = long long;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
void chmax (int &x, int c) { x = max(x, c); }
void chmin (int &x, int c) { x = min(x, c); }

const int maxn = 5e3 + 10, mod = 998244353;
int Add (int a, int b) { return a + b >= mod ? a + b - mod : a + b; }
int Del (int a, int b) { return a - b < 0 ? a - b + mod : a - b; }
int Mul (int a, int b) { return 1ll * a * b % mod; }
void Addc (int &a, int b) { a = Add(a, b); }
void Delc (int &a, int b) { a = Del(a, b); }

int fac[maxn], infac[maxn];
int qmi (int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = 1ll * a * a % mod)
		if (b & 1) res = 1ll * res * a % mod;
	return res;
}

int dp[maxn][maxn]; // 用 j 个 2 凑出 i 的方案数 
int sum[maxn][maxn]; // 做一个前缀和 
void init() {
	dp[0][0] = sum[0][0] = 1;
	L (i, 1, maxn - 10) L (j, 1, i) {
		if (i >= 2) { Addc(dp[i][j], dp[i - 2][j - 1]); }
		Addc(dp[i][j], dp[i - 1][j - 1]);
		sum[i][j] = dp[i][j];
	}
	L (i, 0, maxn - 10) L (j, 1, i) Addc(sum[i][j], sum[i][j - 1]);
}

int op, N, M, val[maxn], pos[maxn];
struct qwq { int w, id; } tmp[maxn];

void solve() {
	cin >> N >> M; L (i, 1, N) cin >> val[i], tmp[i].w = val[i], tmp[i].id = i;
	if (M <= 1) { return cout << qmi(2, N) << '\n', void(); }
	sort (tmp + 1, tmp + 1 + N, [](qwq i, qwq j){ return i.w == j.w ? i.w < j.w : i.id < j.id; });
	L (i, 1, N) val[i] = tmp[i].w, pos[i] = tmp[i].id;
	sort (val + 1, val + 1 + N);
	L (i, 1, N) {
		cout << val[i] << " \n"[i == N];
	}
	int res = 0;
	L (i, 1, N) L (j, 1, N) {
		if (i == j) continue;
		int A = val[i], C = val[j];
		if (C < 2 * A || (C == 2 * A && pos[i] < pos[j])) {
			int tot1 = 0, tot2 = 0; bool f = 1;
			L (k, 1, N) if (k != i && k != j) {
				bool f1 = (val[k] < C || (val[k] == C && pos[k] > pos[j]));
				bool f2 = (val[k] > A || (val[k] == A && pos[k] < pos[i]));
				if (!f1 && !f2) { f = 0; break; }
				tot1 += f1, tot2 += f2;
			}
			if (f == 0) continue;
			int cnt = tot1 + tot2 - (N - 2);
			cout << A << ' ' << C << ' ' << tot1 << ' ' << tot2 << ' ' << cnt << '\n';
			if (M - 1 < (tot2 - cnt)) continue;
			int cur = M - 1 - (tot2 - cnt);
			Addc(res, Add(sum[cur][cnt], sum[cur - 1][cnt]));
		}
	}
	cout << Del(qmi(2, N), res) << '\n';
}

signed main() {
	init();
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1; cin >> T >> T;
	while (T--) solve();
	return 0;
}
} signed main() {
	return qazabcdef1111::main();
}
0 1
5 5
483903342 335678433 241951671 241951671 251607302

1 2 1 1 1
2 2 2 1 1
2 2 1 2 1
1 1 1 1 2
2 2 1 1 2
2 1 2 1 2
1 2 2 1 2
2 1 1 2 2
1 2 1 2 2
23

0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
