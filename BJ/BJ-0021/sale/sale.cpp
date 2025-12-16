#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 10010, mod = 998244353, iv2 = ((mod + 1) / 2);
int tid, T, n, m, lim, a[N], p[N][2];
bitset<N> ban;
int mul, base, num;
struct node{
	int x, y, id;
}b[N];
int tot;
int fac[N], inv[N];
int power(int x, int y) {
	int ret = 1;
	while (y) {
		if (y & 1) ret = 1ll * ret * x % mod;
		x = 1ll * x * x % mod, y >>= 1;
	}
	return ret;
}
int get_inv(int x) {return power(x, mod - 2); }
void add(int &x, ll y) {x = (x + y) % mod; }
void init() {
	int mx = 10000;
	fac[0] = inv[0] = 1;
	for (int i=1; i<=mx; ++i) fac[i] = 1ll * fac[i - 1] * i % mod;
	inv[mx] = get_inv(fac[mx]);
	for (int i=mx-1; i; --i) inv[i] = 1ll * inv[i + 1] * (i + 1) % mod;
}
int calc(int x, int y) {
	if (x < y || y < 0) return 0;
	return 1ll * fac[x] * inv[y] % mod * inv[x - y] % mod;
}

void work(int id, int k) {
	if (ban[p[id][0]]) {
		if (p[id][1] <= lim) base += 2 * k;
	} else {
		if (p[id][1] <= lim) base += k, num += k;
		else if (p[id][0] <= lim) num += k;
		else {
			if (k == 1) mul = mul * 2 % mod;
			else mul = 1ll * mul * iv2 % mod;
		}
	}
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> tid >> T;
	init();
	while (T--) {
		cin >> n >> m;
		tot = 0;
		for (int i=1; i<=n; ++i) {
			cin >> a[i];
			b[++tot] = (node) {a[i], 1, i}, b[++tot] = (node) {a[i], 2, i};
		}
		sort(b + 1, b + tot + 1, [](node x, node y) {
			if (2 * x.x / x.y != 2 * y.x / y.y) return 2 * x.x / x.y > 2 * y.x / y.y;
			if (x.x != y.x) return x.x > y.x;
			return x.id < y.id;
		});
		for (int i=1; i<=tot; ++i) p[b[i].id][b[i].y - 1] = i;
		int ans = 0;
		for (int i=1; i<=tot; ++i) if (b[i].y == 2) {
			lim = i - 1;
			mul = 1, base = 0, num = 0;
			ban.reset();
			for (int j=1; j<=n; ++j) work(j, 1);
			for (int j=i-1,k=i+1; j; --j) {
				if (j < i - 1 && b[j + 1].y == 1) work(b[j + 1].id, -1), ban[j + 1] = 1, work(b[j + 1].id, 1);
				if (b[j].y == 2 || b[j].id == b[i].id || b[j].x >= b[i].x) continue;
				while (k <= tot && (b[k].y == 2 || b[j].x + b[k].x >= b[i].x)) {
					if (b[k].y == 1) work(b[k].id, -1), ban[k] = 1, work(b[k].id, 1);
					++k;
				}
				if (p[b[j].id][1] <= lim) --num;
				else --num, ++base;
				if (p[b[i].id][0] <= j) --num;
		//		printf("i %d j %d k %d base %d num %d mul %d sub %d\n", i, j, k, base, num, mul, mul * C[num][m - 1 - base] % mod);
				add(ans, 1ll * mul * calc(num, m - 1 - base));
				if (p[b[i].id][0] <= j) ++num;
				if (p[b[j].id][1] <= lim) ++num;
				else --base, ++num;
			}
		}
		int pw = 1;
		for (int i=1; i<=n; ++i) pw = pw * 2 % mod;
		cout << (pw - ans + mod) % mod << "\n";
	}
	return 0;
}