#include <bits/stdc++.h>

using namespace std;

#define int long long

typedef long long LL;

const int N = 100010;
const int Mod = 998244353;

int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch - 48);
		ch = getchar();
	}
	return x * f;
}

LL q_pow(LL x, LL y) {
	if(y <= 0) return 1;
	LL s = 1;
	while(y) {
		if(y & 1) s = s * x % Mod;
		x = x * x % Mod;
		y >>= 1;
	}
	return s;
}

LL fac[N], inv[N];

void init() {
	fac[0] = 1;
	for(int i = 1; i <= 60000; ++ i)
		fac[i] = fac[i - 1] * i % Mod;
	inv[60000] = q_pow(fac[60000], Mod - 2);
	for(int i = 59999; i >= 0; -- i)
		inv[i] = inv[i + 1] * (i + 1) % Mod;
}

LL C(int n, int m) {
	if(n < m || n < 0 || m < 0) return 0;
	return fac[n] * inv[m] % Mod * inv[n - m] % Mod;
}

int n, m;
int a[N];
int b[N], bc;
int c[N], cc;
struct Node {
	int a, w, id;
} d[N];

bool mycmp(int x, int y) {
	return x > y;
}

bool mycmp2(Node x, Node y) {
	int k1 = x.a * y.w;
	int k2 = y.a * x.w;
	if(k1 != k2) return k1 > k2;
	if(x.a != y.a) return x.a > y.a;
	return x.id < y.id;
}

void solve1() {
	int ans = 0;
	for(int s = 0; s < (1 << n); ++ s) {
		bc = cc = 0;
		memset(b, 0, sizeof(b));
		memset(c, 0, sizeof(c));
		for(int i = 1; i <= n; ++ i) {
			int k = (((s >> (i - 1)) & 1) ? 1 : 2);
			d[i] = {a[i], k, i};
			if(k == 1) b[++ bc] = a[i];
			else c[++ cc] = a[i];
		}
		sort(b + 1, b + bc + 1, mycmp);
		sort(c + 1, c + cc + 1, mycmp);
		sort(d + 1, d + n + 1, mycmp2);
		int sum = 0, need = m;
		for(int i = 1; i <= n; ++ i)
			if(need >= d[i].w) {
				sum += d[i].a;
				need -= d[i].w;
			}
		int mx = 0;
		for(int i = 1; i <= bc; ++ i) b[i] += b[i - 1];
		for(int i = 1; i <= cc; ++ i) c[i] += c[i - 1];
		for(int i = 0; i <= bc; ++ i)
			if(m >= i)
				mx = max(mx, b[i] + c[min(cc, (m - i) / 2)]);
		if(sum != mx) {
			++ ans;
			/*for(int i = 1; i <= n; ++ i)
				cout << (((s >> (i - 1)) & 1) ? 1 : 2) << ' ';
			cout << '\n';
			for(int i = 1; i <= n; ++ i)
				cout << d[i].a << ' ' << d[i].w << ' ' << d[i].id << '\n';
			cout << '\n';*/
		}
	}
	printf("%lld\n", q_pow(2, n) - ans);
}

bool mycmp3(int x, int y) {
	return x > y;
}

void solve2() {
	LL ans = 0;
	sort(a + 1, a + n + 1, mycmp3);
	a[n + 1] = 0;
	LL pmax = 0;
	for(int i = 1; i <= n; ++ i) {
		if(a[i] * 2 <= a[1]) break;
		int maxx = (i == 1 ? 2 : 1);
		if(a[i] < a[maxx]) ++ ans;
		maxx = 0;
		for(int j = i + 1; j <= n; ++ j) {
			int mx = max({pmax, maxx, a[j + 1]});
			if(a[i] + a[j] < mx)
				ans = (ans + q_pow(2, n - j)) % Mod;
			maxx = max(maxx, a[j]);
		}
		pmax = max(pmax, a[i]);
	}
	printf("%lld\n", (q_pow(2, n) - ans + Mod) % Mod);
}

void solve3() {
	LL ans = 0;
	sort(a + 1, a + n + 1, mycmp3);
	for(int i = 1; i <= n; ++ i)
		for(int j = i + 1; j <= n; ++ j) {
			if(a[i] / 2 >= a[j]) break;
			int now = m - (i - 1);
			if(now < 0) break;
			int len = j - i - 1;
			for(int k = 2;; k += 2) {
				int ed = now - k;
				if(ed < 0) break;
				ans = (ans + C(len, ed)) % Mod;
			}
		}
	printf("%lld\n", (q_pow(2, n) - ans + Mod) % Mod);
}

void solve() {
	n = read();
	m = read();
	for(int i = 1; i <= n; ++ i)
		a[i] = read();
	sort(a + 1, a + n + 1);
	if(a[1] == a[n] || m == n * 2 - 1) {
		printf("%lld\n", q_pow(2, n));
		return ;
	}
	if(n <= 10) {
		solve1();
		return ;
	}
	if(m == 2) {
		solve2();
		return ;
	}
	if(a[1] > 5e8) {
		solve3();
		return ;
	}
	if(m == 1) {
		printf("%lld", q_pow(2, n));
		return ;
	}
	m -= 2;
	sort(a + 1, a + n + 1);
	LL ans = q_pow(2, n);
	for(int i = 1; i <= n; ++ i) {
		if(m < n - i - 1) continue;
		int t = i;
		while(t < n && a[i] > a[t + 1] / 2) ++ t;
		for(int j = i + 1; j <= t; ++ j) {
			int r = j - i - 1 + t - j + (n - t) * 2;
			if(m > r) break;
			int L = 0, R = i - 1;
			while(L < R) {
				int Mid = (L + R + 1) >> 1;
				if(a[i] + a[Mid] < a[j]) L = Mid;
				else R = Mid - 1;
			}
			LL now = C(n - t, m - (n - i - 1));
			now = now * q_pow(2, L) % Mod;
			ans = (ans - now + Mod) % Mod;
		}
	}
	printf("%lld\n", ans);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	c = read();
	T = read();
	init();
	while(T --) solve();
	return 0;
}


/*
0 1
3 2
1 3 5

0 1
5 5
241951671 241951671 251607302 335678433 483903342

23



0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/


























