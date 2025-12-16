#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using db = double;
using ldb = long double;

const int N = 5e3 + 5, mod = 998244353;
int c, t, n, m;
ll pw[N], C[N][N], s[N][N], res;
#define pii pair<int, int>
#define mk make_pair
#define sec second
#define fir first
pii a[N];

bool cmp(pii x, pii y) {
	return x.fir < y.fir || (x.fir == y.fir && x.sec > y.sec);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	pw[0] = 1;
	for (int i = 1; i < N; ++i) pw[i] = (pw[i - 1] << 1) % mod;
	for (int i = 0; i < N; ++i) C[i][0] = 1, s[i][0] = 1;
	for (int i = 1; i < N; ++i)
		for (int j = 1; j <= i; ++j) {
			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
			if (j - 2 >= 0) s[i][j] = s[i][j - 2];
			(s[i][j] += C[i][j]) %= mod;
		}
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i].fir;
			a[i].sec = i;
		}
		sort(a + 1, a + n + 1, cmp);
		res = 1 + (m & 1 ? 0 : m / 2);
		for (int j = 1, l = j; j <= n; ++j) {
			int c1 = 0, c2 = 0, c4 = j - 1;
			if (!(m & 1) && j == n - (m / 2) + 1) {
				int c = 0;
				for (int k = 1; k <= n; ++k)
					if (a[k].fir * 2 < a[j].fir || a[k].fir * 2 == a[j].fir && a[k].sec > a[j].sec)
						++c;
				res += c;
			}
			for (int i = j + 1, k = i; i <= n; ++i) {
				while (k < n && a[k + 1].fir < a[j].fir + a[i].fir ||
					a[k + 1].fir == a[j].fir + a[i].fir && a[k + 1].sec > a[i].sec)
						++k;
				c1 = n - k, c2 = n - i;
//				cerr << i << ' ' << j << ' ' << k << '\n';
//				if (m - c1 < 2) continue;
				if (m & 1) {
//					if (c1 <= (m - 3) / 2)
						res += c2 * pw[c4];
//					if (c1 > (m - 3) / 2)
//						
//				cerr << i << ' ' << j << ' ' << k << ' ' << c2 * pw[c4] << '\n';
				}
				else {
					if (c1 <= (m - 2) / 2) {
						(res += (m / 2) * pw[c4]) %= mod;
//				cerr << i << ' ' << j << ' ' << k << ' ' << (c1 + 1) << ' ' << pw[c4] << '\n';
					} 
				}
			}
		}
		cout << res;
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
3 2
4 1 1



0 1
2 2
1 2

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/
