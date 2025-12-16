#include <bits/stdc++.h>
#define rep(i, l, r) for (int i  = (l); i <= (r); i++)
#define per(i, l, r) for (int i  = (r); i >= (l); i--)
using namespace std;
using i64 = long long;
#define int i64
const int maxn = 1000000, mod = 998244353;
int a[maxn], l[maxn];
int power(int a, int b) {
	int res = 1;
	for (; b; b /= 2, a = a * a % mod) {
		if (b % 2 == 1) {
			res = res * a % mod;
		}
	}
	return res;
}
int fac[maxn], ifac[maxn], p[maxn];

int C(int n, int m) {
	if (n - m < 0 || n < 0) {
		return 0;
	}
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
namespace sub1 {
	int b[maxn], id[maxn], vis[maxn];
	void solve() {
		int n, m;
		cin >> n >> m;
		rep(i, 1, n) {
			cin >> a[i];
		}
		int cnt = 0;
		rep(S, 0, (1 << n) - 1) {
			int no = 0;
			rep(S1, 0, (1 << n) - 1) {
				int now = 0, c = 0;
				rep(i, 1, n) {
					if (S1 & (1 << i - 1)) {
						c += (S & (1 << i - 1)) + 1; 
						now += a[i];
					}
				}
				if (c <= m) {
					no = max(no, now);
					cout << now << " ";
				}
			}
			cout << "\n";
			cout << no << " ";
				rep(i, 1, n) {
					b[i] = a[i];
					id[i] = i;
				}
				sort(id + 1, id + n + 1, [&](int x, int y) {
					return b[id[x]] * ((S & (1 << id[y] - 1)) + 1) > b[id[y]] * ((S & (1 << id[x] - 1)) + 1);
				});
				cout << S << " ";
				rep(i, 1, n) {
					cout << b[id[i]] << " "; 
				}
				cout << "\n";
				int C = 0, M = 0;
				rep(i, 1, n) {
					if (S & (1 << id[i] - 1)) {
						M++;
						C += b[id[i]];
					} else {
						if (M + 2 <= m) {
							M += 2;
							C += b[id[i]]; 
						}
					}
				}
				cout << no << " ";
				cout << C << "\n";
//				if (c <= M) {
					if (C == no) {
						cnt++;
//						cout << S << "\n";
					}
//				}
		}
		cout << cnt << "\n";
	}
}
namespace sub2 {
	void solve() {// 选最大的 
		int n, m;
		cin >> n >> m;
		rep(i, 1, n) {
			cin >> a[i];
		}
		sort(a + 1, a + 1 + n, greater<int>());
		rep(i, 1, n) {
			cout << a[i] << " ";
		}
		cout << "\n";
		int len = 0, cnt = 0;
		rep(i, 1, n) {
			if (a[i] == a[1]) {
				cnt++;
			}
			if (a[1] >= a[i] * 2) {
				len = n - i + 1;
				break;
			}
		} 
		int ans =0;
		if (cnt >= 2) {
			ans += cnt * (cnt - 1) / 2 * power(2, n - 2);
		} else {
			cnt = 0;
			rep(i, 2, n) {
				if (a[i] == a[2]) {
					cnt++;
				}
			}
			ans += cnt * power(2, n - 2);
		}
		cout << power(2, n - 2) << "\n";
		cout << len << "\n";
		cout << ans + power(2, len) + 1 << "\n";
//		cout << cnt * (cnt - 1) / 2 * power(2, n - 2) + 1 << "\n";
	}
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
fac[0] = ifac[0] = p[0] = 1;
rep(i, 1, maxn - 1) {
	fac[i] = fac[i - 1] * i % mod;
	p[i] = p[i - 1] * 2 % mod;
}
ifac[maxn - 1] = power(fac[maxn - 1], mod - 2);
per(i, 1, maxn - 2) {
	ifac[i] = ifac[i + 1] * (i + 1) % mod;
}
//freopen("1.txt", "r", stdin);
//cout << fac[5] << " " << fac[5] * ifac[5] % mod;
//cout << C(3, 0) << "\n";
	int c, T;
	cin >> c >> T;
	while (T--) {
//		if (c >= 1 && c <= 3) {
//			sub1::solve();
//		}
//		if (c == 18) {
			int n;
			cin >> n;
			rep(i, 1, n) {
				cin >> a[i];
			}
			cout << power(2, n) << "\n";
//		}
//		if ((c >= 10 && c <= 12) || (c >=19 && c <= 20)) {
//			sub2::solve();
//		}
	}
	return 0;
} 

