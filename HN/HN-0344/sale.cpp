#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5005, mod = 998244353;

int n, m, c, t, fac[N], inv[N];

struct Node {
	 int w, id;
}a[N];

__inline__ bool cmp(Node x, Node y) {
	if(x.w == y.w) {
		return x.id < y.id;
	}

	return x.w > y.w;
}

__inline__ int power(int x, int y) {
	int w = 1;

	while(y) {
		if(y & 1) {
			w = w * x % mod;
		}

		x = x * x % mod;
		y >>= 1;
	}

	return w;
}

__inline__ int C(int n, int m) {
	if(m > n) {
		return 0;
	}
	return fac[n] * inv[m] % mod * inv[n - m] % mod;
}

signed main() {
	// freopen("qwq.in", "r", stdin);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> c >> t;

	fac[0] = inv[0] = 1;

	for(int i = 1; i <= 5000; i ++) {
		fac[i] = fac[i - 1] * i % mod;
		inv[i] = power(fac[i], mod - 2);
	}

	while(t --) {
		int ans = 0;
		cin >> n >> m;

		for(int i = 1; i <= n; i ++) {
			cin >> a[i].w;
			a[i].id = i;
		}

		sort(a + 1, a + n + 1, cmp);
		a[n + 1].w = 0;

		for(int i = 1; i <= n; i ++) {
			int l = 1, r = i - 1, tmp = 0;

			while(l <= r) {
				int mid = (l + r >> 1);

				if(a[mid].w == a[i].w * 2) {
					if(a[mid].id < a[i].id) {
						tmp = mid;
						l = mid + 1;
					}
					else {
						r = mid - 1;
					}
				}
				else if(a[mid].w > a[i].w * 2) {
					tmp = mid;
					l = mid + 1;
				}
				else {
					r = mid - 1;
				}
			}

			// cout << i << ' ' << tmp << '\n';

			// if(tmp * 2 + i - tmp - 1 < m - 2 || tmp > m - 2) {
			// 	continue;
			// }

			for(int j = tmp + 1; j < i; j ++) {
				if(a[j].w == a[i].w || a[j].w == a[i].w * 2) {
					continue;
				}

				// cout << i << ' ' << j << '\n';

				l = j + 1, r = n;
				int tmp1 = n + 1;

				while(l <= r) {
					int mid = (l + r >> 1);

					if(a[i].w + a[mid].w < a[j].w) {
						tmp1 = mid;
						r = mid - 1;
					}
					else {
						l = mid + 1;
					}
				}

				if(min(j, i) - 1 > m - 2) {
					break;
				}
				
				// cout << i << ' ' << j << ' ' << tmp1 << ' ' << tmp << ' ';

				ans += C(max(0ll, i - j - 1) + j - 1, m - 2 - min(j, i) + 1) * power(2, n - tmp1 + 1) % mod;
				ans %= mod;

				// cout << ans << '\n';
			}
		}

		cout << (power(2, n) - ans + mod) % mod << '\n';
	}

	return 0;
}
/*
ru guo you 92pts kan dao de ren ycy1124 gei yi guan
*/