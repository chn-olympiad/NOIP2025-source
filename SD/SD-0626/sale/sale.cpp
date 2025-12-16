#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5010, mod = 998244353;

int c, T;
int n, m;
int a[N];
pair<int, int> b[N];

int power(int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = 1ll * a * a % mod)
		if (b & 1) res = 1ll * res * a % mod;
	
	return res;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> T;
	
	for (int Tc = 1; Tc <= T; ++Tc) {
		cin >> n >> m;
		bool flag = true;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			flag &= (a[i] == a[1]);
		}
		
//		if (Tc == 49) 
//		{
//			cout << n << ' ' << m << endl;
//			for (int i = 1; i <= n; ++i) cout << a[i] << ' ';
//			cout << endl;
//		}
		
		if (flag) {
			cout << power(2, n) << "\n";
			continue;
		}
		
		if (n == 1) {
			cout << 2 << "\n";
			continue;
		}
		
		if (m == 2 * n - 1) {
			cout << power(2, n) << '\n';
			continue;
		}

		sort(a + 1, a + 1 + n);
		reverse(a + 1, a + 1 + n);

		if (m == 2 * n - 2) {
			int ans = (power(2, n) - n + mod) % mod;
			for (int i = 1; i <= n; ++i) {
				if (i != n) ++ans;
				else {
					if (a[n - 1] < a[n] * 2 && a[n] < a[n - 1]) {
						
					} else ++ans; 
				}
			}
			
			cout << ans << "\n";
	
			continue;
		}
		
		int cnt = 0;
		for (int i = 0; i < (1 << n); ++i) {
			for (int j = 0; j < n; ++j) {
				b[j + 1] = {a[j + 1], (i >> j) & 1};
			}
			
			sort(b + 1, b + 1 + n, [&](pair<int, int> a, pair<int, int> b) {
				if (a.first * (b.second + 1) == b.first * (a.second + 1)) return a.first > b.first;
				return a.first * (b.second + 1) > b.first * (a.second + 1);
			});
			
			int ans1 = 0, tm = m;
			for (int j = 1; j <= n; ++j) {
				if (tm >= b[j].second + 1) {
					ans1 += b[j].first;
					tm -= b[j].second + 1;
				}
			}
			
			int ans = 0;
			sort(b + 1, b + 1 + n, [&](pair<int, int> a, pair<int, int> b) {
				if (a.second == b.second) return a.first > b.first;
				return a.second < b.second;
			});
			
			int idx = 0;
			for (int j = 1; j <= n; ++j) {
				if (!b[j].second) {
					idx = j;
					b[j].first += b[j - 1].first;
				}
			}
			
			ans = b[min(idx, m)].first;
//			cout << idx << ' ' << m << ' ' << b[min(idx, m)].first << "___"<< endl;
			int sum = 0;
			for (int j = idx + 1; j <= n; ++j) {
				sum += b[j].first;
				if (2 * (j - idx) > m) break;
//				cout << sum << ' ' << b[min(idx, max(0, m - 2 * (j - idx)))].first << '\n';
				ans = max(ans, b[min(idx, max(0ll, m - 2ll * (j - idx)))].first + sum);
			}
			
			if (ans == ans1) ++cnt;
			
//			if (ans != ans1)
//			cout << i << ' ' << ans << ' ' << ans1 << endl;
		}
		
		cout << cnt << "\n";
	}
	
	return 0;
}
/*
#include <bits/stdc++.h>

using namespace std;

const int N = 5010, mod = 998244353;

int c, T;
int n, m;
//vector<int> tn, tm;
//vector<vector<int>> ta;
int a[N], maxm, sum[N];
pair<int, int> b[N];
int fac[2 * N], inv[2 * N];

int power(int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = 1ll * a * a % mod)
		if (b & 1) res = 1ll * res * a % mod;
	
	return res;
}

//int f[2][2 * N];
int C(int a, int b) {
	if (b > a) return 0;
	if (!b) return 1;
	if (a < 0 || b < 0) return 0;

	return 1ll * fac[a] * inv[b] % mod * inv[a - b] % mod;
} 

int main() {
//	freopen("sale.in", "r", stdin);
//	freopen("sale.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	fac[0] = 1;
	for (int i = 1; i <= 10000; ++i) {
		fac[i] = 1ll * fac[i - 1] * i % mod;
	}
	inv[10000] = power(fac[10000], mod - 2);
	for (int i = 10000; i >= 1; --i) {
		inv[i - 1] = 1ll * inv[i] * i % mod;
	}
	
	cin >> c >> T;
	for (int Tc = 1; Tc <= T; ++Tc) {
		cin >> n >> m;
		
		bool flag = true;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			flag &= (a[i] == a[1]);
		}
		
		if (flag) {
			cout << power(2, n) << "\n";
			continue;
		}
		
		if (n == 1) {
			cout << 2 << "\n";
			continue;
		}
		
		if (m == 2 * n - 1) {
			cout << power(2, n) << '\n';
			continue;
		}

		sort(a + 1, a + 1 + n);
		reverse(a + 1, a + 1 + n);

		if (m == 2 * n - 2) {
			int ans = (power(2, n) - n + mod) % mod;
			for (int i = 1; i <= n; ++i) {
				if (i != n) ++ans;
				else {
					if (a[n - 1] < a[n] * 2 && a[n] < a[n - 1]) {
						
					} else ++ans; 
				}
			}
			
			cout << ans << "\n";
	
			continue;
		}
		
		int idx = 0;
		for (int i = 1; i <= n; ++i) {
			int cnt = 1;
			while (i + 1 <= n && a[i + 1] == a[i]) {
				++cnt;
				++i;
			}
			
			b[++idx] = {cnt, a[i]};
		}
		
		sum[idx + 1] = 0;
		sum[idx] = b[idx].first;
		for (int i = idx - 1; i >= 1; --i) {
			sum[i] = sum[i + 1] + b[i].first;
		}
		
		int cc = 0, res = 0;
		for (int i = 1, j = 1; i <= idx; ++i) {
			//b[i].second / 2
			cc += b[i].first;
			
			while (j + 1 <= idx && b[j + 1].second * 2 >= b[i].second) ++j;

			int cnt = sum[i + 1] - sum[j + 1];
//			cout << i << ' ' << j << endl;
			
			for (int k = 0; k <= cnt; ++k) {
				res += 1ll * C(cnt, k) * C(cc - 1, m - k - cc - 1) % mod * power(2, n - cc - cnt) % mod;
				res += 1ll * C(cnt, k) * C(cc - 1, m - k - cc - 2) % mod;
			}
			cout << res << endl;
		}
		
//		cout << res << "\n";
		cc = 0;
		for (int i = 1, j = 0; i <= idx; ++i) {
			cc += b[i].first;
			while (j + 1 <= n && b[i].second * 2 <= b[j + 1].second) ++j;
			
			// j...i
			cout << i << ' ' << j << endl;
			int cnt = sum[j + 1] - sum[i + 1];
			for (int k = 1; k <= cnt; ++k) {
//				cout << m - k - cc + cnt << ' ' << cc - cnt << ' ' << cnt << ' ' << k << endl;
				res += 1ll * C(cnt - 1, k - 1) * C(cc - cnt, m - k - cc + cnt) % mod * power(2, n - cc) % mod;
				res += 1ll * C(cnt - 1, k - 1) * C(cc - cnt, m - 1 - k - cc + cnt) % mod;
			}
			
			cout << res << endl;
		}
		
		cout << res << "\n";
	}

	return 0;
}
*/
