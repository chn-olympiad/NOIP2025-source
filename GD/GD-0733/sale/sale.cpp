/*
糖果店剩下了 n 颗糖果，其中第 i (1 ≤ i ≤ n)颗糖果的原价为 ai 元。
全部重新定价。
具体地，将每颗糖果的清仓价格分别定为 1 元或 2 元。
设第 i (1 ≤ i ≤ n) 颗糖果的清仓价格为wi ∈ {1, 2} 元，则它的性. 价. 比. 被定义为原价与清仓价格的比值，即 ai/wi。
 m 元钱买糖果。希望他购买到的糖果的原价总和最大，
于是他采用了以下购买策略：将所有糖果按照性. 价. 比. 从. 大. 到. 小. 排. 序. ，然后依次考虑每一颗糖果。
具体地，在考虑第 i (1 ≤ i ≤ n) 颗糖果时剩余的钱至少为 wi 元，则他会购买这颗糖果，否则他会跳过这颗糖果，继续考虑下一颗。
特别地，若存在两颗糖果的性价比相同，则先考虑原. 价. 较. 高. 的糖果；若存在两颗糖果的性价比与原价均相同，则先考虑编号较小的糖果。

例如，若小 X 的糖果商店剩余 3 颗糖果，原价分别为 a1 = 1，a2 = 3，a3 = 5，而清仓价格分别为 w1 = w2 = 1，w3 = 2，则性价比分别为 1, 3, 5/2。
因此会先考虑第2 颗糖果，然后考虑第 3 颗糖果，最后考虑第 1 颗糖果。
小 R 想知道，在小 X 的所有 2n 种定价方案中，有多少种定价方案使得他按照上述购买策略能购买到的糖果的原. 价. 总. 和. 最. 大. 。
你需要帮助小 R 求出满足要求的定价方案的数量。
由于答案可能较大，你只需要求出答案对 998, 244, 353 取模后的结果
*/
#include <bits/stdc++.h>
using namespace std;
const int NN = 5010;
#define int long long
const int Mod = 998244353;
int n, m, f[NN << 1];
struct Node { int a, w, id; } p[NN], t[NN];
int expow(int a, int b) {
	int res = 1ll;
	while(b) {
		if(b & 1) (res *= a) %= Mod;
		b >>= 1, (a *= a) %= Mod;
	}
	return res;
}
inline bool cmp(const Node &x, const Node &y) {
	if(x.a * y.w != x.w * y.a) return x.a * y.w > x.w * y.a;
	if(x.a != y.a) return x.a > y.a;
	return x.id < y.id;
}
int ans;
bool check() {
	memset(f, 0, sizeof f);
	for(int i = 1; i <= n; i ++)
	  for(int j = m; j >= p[i].w; j --) f[j] = max(f[j], f[j - p[i].w] + p[i].a);
	for(int i = 1; i <= n; i ++) t[i] = p[i];
	sort(t + 1, t + 1 + n, cmp);
	int res = m, A = 0ll;
	for(int i = 1; i <= n; i ++)
	  if(res >= t[i].w) res -= t[i].w, A += t[i].a;
	return A == f[m];
}
void init(int id, int op) {
	if(id >= n) {
		p[id].w = op;
		if(check()) ans ++, ans %= Mod;
		return ;
	}
	p[id].w = op;
	init(id + 1, 1); init(id + 1, 2);
}
int solve() {
	ans = 0ll;
	cin >> n >> m;
	for(int i = 1; i <= n and cin >> p[i].a; i ++) p[i].id = i;
	bool FA = true; int ta = p[1].a;
	for(int i = 2; i <= n; i ++)
	  if(p[i].a != ta) FA = false;
	if(FA) return expow(2, n);
	init(1, 1);
	init(1, 2);
	return ans;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int C, T; cin >> C >> T;
	while(T --) cout << solve() % Mod << '\n';
	return 0;
}
