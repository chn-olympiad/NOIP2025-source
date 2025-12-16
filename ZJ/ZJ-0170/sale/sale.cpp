#include <algorithm>
#include <iostream>
#include <cstdio>
#define ll long long

using namespace std;

const int N = 5e3 + 5;
const ll mod = 998244353;
struct Node {
	ll a, w;
}b[N];
ll a[N], C[N][N];

void ZBK233(int n) {
	for (int i = 0; i <= n; i++) C[i][0] = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= i; j++) {
			C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
		}
	}
}

ll Qpow(ll x, ll y) {
	ll ans = 1;
	while (y) {
		if (y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y /= 2;
	}
	return ans;
}

bool Cmp(Node X, Node Y) {
	if (X.a * Y.w == Y.a * X.w) return X.a > Y.a;
	return X.a * Y.w > Y.a * X.w;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	ZBK233(5000);
	while (t--) {
		ll n, m, ans = 0, tmp;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 0; i < (1 << n); i++) {
			tmp = m;
			for (int j = 1; j <= n; j++) {
				if ((i >> (j - 1)) & 1) b[j].w = 1;
				else b[j].w = 2;
				b[j].a = a[j];
			}
			sort(b + 1, b + n + 1, Cmp);
			ll sum1 = 0, sum2 = 0, mina = 1e18;
			for (int j = 1; j <= n; j++) {
				if (tmp >= b[j].w) {
					tmp -= b[j].w;
					sum1 += b[j].a;
				}
			}
			tmp = m;
			for (int j = 1; j <= n; j++) {
				if (b[j].w == 1) mina = min(mina, b[j].a);
				if (tmp == 1 && b[j].w == 2) {
					if (mina != 1e18) {
						if (sum2 - mina + b[j].a > sum2) {
							sum2 = sum2 - mina + b[j].a;
							m = 0;
						}
					}
				}
				if (tmp >= b[j].w) {
					tmp -= b[j].w;
					sum2 += b[j].a;
				}
			}
			if (sum1 == sum2) ans++;
		}
	//	if ((7 <= c && c <= 9) || c == 14 || c == 15) { // m = 2
			
	//	}
		if (c == 18) ans = Qpow(2, n); // A
		if ((10 <= c && c <= 12) || c == 19 || c == 20) { // B (X)
			for (int i = m; i <= n; i++) ans = (ans + C[n][i]) % mod;
			for (int i = m - 2; i >= 0; i -= 2) {
				if (i + (m - i) / 2 <= n) ans = (ans + C[n][i]) % mod;
			}
			for (int i = 0; i < n; i++) {
				if (n + i < m) ans = (ans + C[n][i]) % mod;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
// 就这样了，OI 生涯以一道写不出的 T2 收尾 
