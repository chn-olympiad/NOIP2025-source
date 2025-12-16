#include <bits/stdc++.h>
#define L(i, l, r, a) for(int i = l; i <= r; i += a)
#define R(i, l, r, a) for(int i = r; i >= l; i -= a)
#define N 5000
#define int long long
using namespace std;
const int mod = 998244353;
int qpow(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
int p2[N + 9], frac[N + 9], invf[N + 9];
void init() {
	p2[0] = frac[0] = invf[0] = 1;
	L(i, 1, N, 1) {
		p2[i] = p2[i - 1] * 2 % mod;
		frac[i] = frac[i - 1] * i % mod;
	}
	invf[N] = qpow(frac[N], mod - 2);
	R(i, 1, N - 1, 1) invf[i] = invf[i + 1] * (i + 1) % mod;
}
int c, T;
int n, m, a[N], rr[N], ans, mxr[N][N];
int C(int x, int y) {
	if(x == 0) return 1;
	if(x < y) return 0;
	return frac[x] * invf[y] % mod * invf[x - y] % mod;
}
void solve() {
	cin >> n >> m;
	L(i, 1, n, 1) cin >> a[i];
	sort(a + 1, a + n + 1, greater<int>());
	int r = 0;
	L(i, 1, n, 1) {
		while(r < n && a[r + 1] * 2 >= a[i]) r++;
		rr[i] = r;
	}
	if(m == 1) {
		cout << p2[n] << '\n';
		return;
	}
	L(i, 1, n, 1) {
		int k = n + 1;
		L(j, i + 1, rr[i], 1) {
			while(k > j && a[j] + a[k - 1] >= a[i]) k--;
			mxr[i][j] = k;
		}
	}
	ans = p2[n];
	L(i, 1, n, 1) {
		L(j, i + 1, rr[i], 1) {
			int l = j - i;
			int tmp = m - l - 1;
			if(tmp < i - 1 || tmp > 2 * (i - 1)) continue;
			tmp = C(i - 1, tmp - i + 1);
			L(k, j, rr[i], 1) {
				if(a[k] + a[mxr[i][k]] < a[i]) break;
				ans = (ans - tmp * C(k - i - 1, l - 1) * p2[n - mxr[i][j]] % mod + mod) % mod;
			}
		}
	}
	cout << ans << '\n';
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	init();
	cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}
/*
0 1
5 5
6 5 4 3 3
*/