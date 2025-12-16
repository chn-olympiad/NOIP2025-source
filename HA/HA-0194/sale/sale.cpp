// 总方案数 - 不合法方案数。 
// 如果按照性价比排序后，依次能拿完，那么一定最优
// 会跳过一个2就有可能不优， 枚举第一个跳过的2 
#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e3 + 10;
const int mod = 998244353;
int fac[N], inv[N], f[N][N]; // f[x][y] 表示有 x 个可以用 1 可以用 2， 有 y 个只能用 1， 凑出来 m - 2 的方案数 
int C, T, n, m;
inline int Pow(LL x, LL y) {
	int res = 1, k = x;
	while(y) {
		if(y & 1) res = 1LL * res * k % mod;
		y >>= 1;
		k = 1LL * k * k % mod;
	}
	return res;
}
inline int Co(int n, int m) {return m > n ? 0 : 1LL * fac[n] * inv[m] % mod * inv[n - m] % mod;}
inline void pre() {
	fac[0] = 1;
	for(int i = 1; i < N; i ++ ) fac[i] = 1LL * fac[i - 1] * i % mod;
	inv[N - 1] = Pow(fac[N - 1], mod - 2);
	for(int i = N - 2; i >= 0; i -- ) inv[i] = 1LL * inv[i + 1] * (i + 1) % mod;
}
struct node {
	int x, idx;
} a[N];
inline bool cmp(node a, node b) {return (a.x > b.x) || (a.x == b.x && a.idx < b.idx);}
inline int get(int p, int i, int l, int &s) { // 一段后缀里面选出来第一个 /1 
	if(a[i].x == a[p].x) return 0;
	while(s > l && a[s - 1].x + a[i].x < a[p].x) s --;
	return Pow(2, n - s + 1);
}
inline int calc(int p) { // 解决第 p 个 
	int l = p + 1, r = p;
	while(r < n && a[r + 1].x * 2 > a[p].x) r ++;
	if(r < l) return 0; // 这种情况没可能 
	else { // 枚举哪一个是放在前面的最后一个 1
		int res = 0; int st = n + 1;
		for(int i = l; i <= r; i ++ ) { // 肯定是删掉向前 
			res = (res + 1LL * f[p - 1][i - p - 1] * get(p, i, r + 1, st) % mod) % mod;
		}
		return res;
	}
}
inline void solve() {
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i ++ ) {
		scanf("%d", &a[i].x);
		a[i].idx = i;
	}
	int res = Pow(2, n);
	if(m == 1) {printf("%d\n", res);}
	else {
		for(int i = 0; i <= n; i ++ ) {
			for(int j = 0; j + i < n; j ++ ) {
				f[i][j] = Co(i + j, m - 2 - i);
			}
		}
		sort(a + 1, a + n + 1, cmp);
		for(int i = 1; i <= n; i ++ ) { // 枚举这个被跳过的 2
			res = (res - calc(i)) % mod;
		}
		res = (res + mod) % mod;
		printf("%d\n", res);
	}
} 
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pre();
	scanf("%d%d", &C, &T);
	while(T --) solve(); 
	return 0;
}
