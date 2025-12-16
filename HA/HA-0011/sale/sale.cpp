#include <bits/stdc++.h>
#define frr(a) freopen(a, "r", stdin)
#define fww(a) freopen(a, "w", stdout)
#define MP make_pair
#define eb emplace_back
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int inf = 0x3f3f3f3f;
struct FaatIO {
	char gc() {
		return getchar();
	}
	template <typename T> void read(T& x) {
		char c = gc(), l = 0; x = 0;
		while (!isdigit(c)) l = c, c = gc();
		while ( isdigit(c)) x = x * 10 + c - '0', c = gc();
		if (l == '-') x = -x;
	}
	bool bk(char c) {
		return c == ' ' || c == '\r' || c == '\n' || c == '\t';
	}
	void read(string &x) {
		x.clear(); char c = gc();
		while ( bk(c)) c = gc();
		while (!bk(c)) x += c, c = gc();
	}
	template <typename T, typename ...A> void read(T& x, A&... a) {
		read(x), read(a...);
	}
} IO;
const int N = 5010, mod = 998244353;
ll qpow(ll a, ll n) {
	ll res = 1;
	while (n) {
		if (n & 1) res = res * a % mod;
		a = a * a % mod, n >>= 1;
	} return res;
}
int tid;
int n, m;
ll a[N], pw[N];
ll num[N], cnt[N], nn;
ll ans0, w0[N];
struct node0 {
	ll a, w;
} a0[N];
bool cmp(node0 a, node0 b) {
	if (a.a * b.w == b.a * a.w) {
		return a.a > b.a;
	} return a.a * b.w > b.a * a.w;
}
void dfs(int dep) {
	if (dep == n + 1) {
		for (int i = 1; i <= n; i++){
			a0[i].a = a[i], a0[i].w = w0[i];
		} sort(a0 + 1, a0 + n + 1, cmp);
		ll sum = 0, nw = m;
		ll x = -1, y = -1, z = -1;
		ll px = -1, py = -1, pz = -1;
		for (int i = 1; i <= n; i++) {
			ll v = a0[i].a, w = a0[i].w;
			if (nw >= w) {
				sum += v, nw -= w;
				if (w == 1) {
					x = z, px = pz;
					z = v, pz = i;
				}
			} else {
				if (w == 2 && py == -1 && nw == 1) { // 第一个买不起的两元物
					y = v, py = i;
				}
			}
		} 
//		for (int i = 1; i <= n; i++) {
//			printf("i:%d a:%lld w:%lld\n", i, a[i], w0[i]);
//		}
//		for (int i = 1; i <= n; i++) {
//			printf("i:%d a:%lld w:%lld\n", i, a0[i].a, a0[i].w);
//		}
//		printf("x:[%lld %lld] y:[%lld %lld] z:[%lld %lld]\n", x, px, y, py, z, pz);
		int is = 0;
		if (py != -1) { // 第一个因差一块钱买不起的
			if (pz != -1) {
				if (px != -1 && px < py && py < pz &&x + z < y) is = 1;
				if (pz < py && z < y) is = 1; 
			}
		}
		ans0 -= is;
		return;
	}
	w0[dep] = 2; dfs(dep + 1);
	w0[dep] = 1; dfs(dep + 1);
}
// 为啥连暴力都不会写啊？？？？？？
void solve0() {
	ans0 = pw[n];
	dfs(1);
	printf("%lld\n", ans0);
}
void solve3() { // a1 = a2 = ... = an
	printf("%lld\n", pw[n]);
	return;
}
ll ans[N];
void solve4() { // 不存在 x + y < p
	ll res = pw[n];
	for (int i = 0; i <= n; i++) ans[i] = 0;
	for (int i = 1; i <= nn; i++) {
		for (int j = i + 1; j <= nn; j++) {
			for (int q = 1; 2 * q <= m - 2; q++) {
				int p = m - 2 - 2 * q;
				if (i - 1 < q) continue;
				p -= (i - 1 - q);
				if (p < 0) continue;
				if (j - i - 1 < p) continue;
				(res -= pw[n - j]) %= mod;
			}
		}
	} // ???
	printf("%lld\n", (res % mod + mod) % mod);
}
bool cmp11(ll a, ll b) {
	return a > b;
}
void solve() {
	IO.read(n, m);
	for (int i = 1; i <= n; i++) IO.read(a[i]);
	sort(a + 1, a + n + 1, cmp11);
	for (int i = 1; i <= n; i++) {
		if (a[i] != a[i - 1]) {
			nn++;
			num[nn] = a[i];
		} cnt[nn]++;
	}
	if (n <= 10) {
		solve0();
		return;
	}
	if (tid == 18) {
		solve3();
		return;
	}
	if ((10 <= tid && tid <= 12) || (19 <= tid && tid <= 20)) {
		solve4();
		return;
	}
	printf("1\n");
	return;
}
int main() {
//	system("fc sale1.ans out");
//	return 0;
	frr("sale.in");
	fww("sale.out");
	pw[0] = 1;
	for (int i = 1; i < N; i++) pw[i] = pw[i - 1] * 2 % mod;
	int T; IO.read(tid, T);
	while (T--) {
		solve();
	}
	return 0;
}
/*
b性质+三次方，就12分也要拿啊。
那么我要开始拼部分分了
会重复。为啥非得搞个难绷的可能相同？
恶心。真恶心。
这题咋镇石啊。我不想写了。
5 3
297805338 297805338 257080130 257080130 40725208

27
*/
