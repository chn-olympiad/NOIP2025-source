#include <algorithm>
#include <iostream>

#define ll long long

using namespace std;

const int Maxn = 5004;
const int mod = 998244353;

ll Read() {
	ll ct = 0, lve = 1;
	char ch = getchar();

	while (ch < '0' || ch > '9') {
		if (ch == '-')
			lve = -lve;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		ct = (ct << 3) + (ct << 1) + (ch ^ 48);
		ch = getchar();
	}

	return ct * lve;
}
void Write(ll x) {
	if (x < 0) {
		putchar('-');
		x =-x;
	}
	if (x > 9)
		Write(x / 10);
	putchar(x % 10 + 48);
}

ll Power(ll x, int k) {
	ll res = 1;
	while (k) {
		if (k & 1)
			res = res * x % mod;
		x = x * x % mod;
		k >>= 1;
	}
	return res;
}

int n, m, a[Maxn], mx, cnt, sum;
ll ans, p, res, f[Maxn << 1];
struct R {
	int w;
	ll a;

	bool operator < (const R &t) const {
		if (a * t.w == t.a * w)
			return a > t.a;
		return a * t.w > t.a * w;
	}
} r[Maxn];

void F(int k, int *w) {
	if (k == n) {
		res = sum = p = 0;
		for (int i = 1; i <= n; ++ i) {
			for (int j = m - w[i]; j >= 0; -- j) {
				f[j + w[i]] = max(f[j + w[i]], f[j] + a[i]);
				p = max(p, f[j + w[i]]);
			}
			r[i].a = a[i], r[i].w = w[i];
		}
		sort(r + 1, r + n + 1);
		for (int i = 1; i <= n; ++ i)
			if (sum + r[i].w <= m) {
				res = res + r[i].a;
				sum = sum + r[i].w;
			}
		if (res == p)
			++ ans;
		for (int i = 0; i <= m; ++ i)
			f[i] = 0;
		return ;
	}
	w[k + 1] = 1;
	F(k + 1, w);
	w[k + 1] = 2;
	F(k + 1, w);
}

int w[Maxn];

void Work() {
	F(0, w);
	Write(ans), putchar('\n');
}

void Solve() {
	n = Read(), m = Read();
	ans = cnt = mx = 0;
	for (int i = 1; i <= n; ++ i) {
		a[i] = Read();
		mx = max(mx, a[i]);
	}
	for (int i = 1; i <= n; ++ i)
		if ((a[i] << 1) > mx)
			++ cnt;

	if (n <= 18)
		Work();
	else if (m == 1 || m == (n << 1) - 1)
		Write(Power(2, n)), putchar('\n');
	else if (m == 2 || m == (n - 1 << 1)) {
		ans = Power(2, n);
		for (int i = 1; i < cnt; ++ i)
			ans = ((ans - Power(2, n - 1 - i)) % mod + mod) % mod;
		Write(ans), putchar('\n');
	} else
		Write(Power(2, n)), putchar('\n');
}

int c, T;

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	c = Read(), T = Read();

	while (T --)
		Solve();

	return 0;
}

