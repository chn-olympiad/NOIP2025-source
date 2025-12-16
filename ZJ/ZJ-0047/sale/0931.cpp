#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= r; i++)
#define R(i, r, l) for (int i = r; i >= l; i--)
#define FileIO(filename) \
	freopen(filename ".in", "r", stdin); \
	freopen(filename ".out", "w", stdout)

int testid;
const int N = 5003, mod = 998'244'353;

inline int jia(int x, int y) {
	return x + y >= mod ? x + y - mod : x + y;
}
inline void add(int& x, int y) {
	x = x + y >= mod ? x + y - mod : x + y;
}
inline int jian(int x, int y) {
	return x - y < 0 ? x - y + mod : x - y;
}
int power(int x, int y, int res = 1) {
	for (; y; y >>= 1, x = (ll)x * x % mod) {
		if (y & 1) res = (ll)res * x % mod;
	}
	return res;
}

int fac[N], inv[N], p2[N];
void init() {
	fac[0] = p2[0] = 1;
	L(i, 1, N - 1) {
		fac[i] = (ll)fac[i - 1] * i % mod;
		p2[i] = p2[i - 1] * 2ll % mod;
	}
	inv[N - 1] = power(fac[N - 1], mod - 2);
	R(i, N - 2, 0) inv[i] = ll(i + 1) * inv[i + 1] % mod;
}
inline int C(int n, int m) {
	if (n < m || n < 0 || m < 0) return 0;
	return (ll)fac[n] * inv[m] % mod * inv[n - m] % mod;
}

int n, m, a[N];

void solve() {
	cin >> n >> m;
	L(i, 1, n) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1);
	int all = p2[n], ans = 0;
	L(i, 1, n) {
		int pl = 1, pr = i; 
		for (; a[pl] <= a[i] / 2; pl++);
		for (; a[pr] == a[i]; pr--);
		int len = pr - pl + 1;
		L(j, 1, len) {
			int res = (ll)p2[i - 1 - len] * C(len, j) % mod;
			int s = m - 1 - j, l = n - i;
			if (s < l) break;
			int x = s - l;
			res = (ll)res * C(l, x) % mod;
			add(ans, res);
		}
	}
	cout << jian(all, ans) << '\n';
}

int main() {
	int T;
	init();
	for (qio(), cin >> testid >> T; T--; solve());
	return 0;
}
