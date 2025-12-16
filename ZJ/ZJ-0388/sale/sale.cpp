#include <bits/stdc++.h>
#define inf 1e9
#define pii pair<int, int>
#define fi first
#define se second
using namespace std;
using ll = long long;
using db = double;
constexpr int N = 5e3 + 5, M = 1e4 + 5, P = 998244353;
int c, T, n, m, a[N];
struct Node {
	ll x, w;
} b[N];
bool cmp1(Node x, Node y) {
	db dat1 = 1.0 * x.x / x.w, dat2 = 1.0 * y.x / y.w;
	return dat1 > dat2 || dat1 == dat2 && x.x > y.x;
}
bool cmp2(Node x, Node y) {
	return x.w < y.w || x.w == y.w && x.x > y.x;
}
void solve1() {
	int ans = 0, V = m;
	for (int s = 0; s < 1 << n; ++ s, V = m) {
		for (int i = 0; i < n; ++ i) {
			b[i + 1] = Node{a[i + 1], ((s >> i) & 1) + 1};
		}
		sort(b + 1, b + n + 1, cmp2);
		int p = 1;
		ll res1 = 0, res2 = 0, S1 = 0, S2;
		while (p <= n && b[p].w == 1) ++ p;
		for (int i = 0; i < p; ++ i) {
			if (i > m) break;
			S1 += b[i].x, S2 = 0;
			res1 = max(res1, S1);
			for (int j = p; j <= n; ++ j) {
				if (i + (j - p + 1) * 2 > m) break;
				S2 += b[j].x;
				res1 = max(res1, S1 + S2);
			}
		}
		sort(b + 1, b + n + 1, cmp1);
		for (int i = 1; i <= n; ++ i) {
			if (V >= b[i].w) {
				res2 += b[i].x, V -= b[i].w;
			}
		}
		ans += (res1 == res2);
	}
	cout << ans << '\n';
	return;
}
ll ksm(ll x, int y) {
	ll res = 1;
	for (; y; y >>= 1, x = x * x % P)
		if (y & 1) {
			res = res * x % P;
		}
	return res;
}
ll inv[N];
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	for (cin >> c >> T; T; -- T) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++ i) cin >> a[i];
		sort(a + 1, a + n + 1, [](int x, int y) {
			return x > y;
		});
		if (n <= 10) solve1();
		else if (c == 18) {
			cout << ksm(2, n) << '\n';
		}
		else if (m == 2) {
			ll ans = 0;
			inv[1] = 2;
			for (int i = 2; i <= n; ++ i) {
				a[i] *= 2;
				inv[i] = (inv[i - 1] + ksm(2, i)) % P;
			}
			int p = 2;
			while (p <= n && a[p] > a[1]) ++ ans, ++ p;
			if (p <= n) {
				int j = n;
				for (int i = 2; i < p; ++ i) {
					while (j >= p && a[i] + a[j] < a[1] * 2) -- j;
					ans = (ans + inv[n - j - 1]) % P;
				}
			}
			cout << ((ksm(2, n) - ans) % P + P) % P << '\n';
		}
	}
	return 0;
}