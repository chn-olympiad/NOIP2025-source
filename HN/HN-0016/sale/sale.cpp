// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long
// #define ull unsigned long long
// #define i128 __int128
// #define pii pair<int, int>
// #define pll pair<ll, ll>
// #define all(x) (x).begin(), (x).end()
// bool be;
// constexpr int N = 5005, mod = 998244353;
// int n, m, a[N], tp[N], Cc[N][N];
// void init()
// {
// 	tp[0] = 1;
// 	for (int i = 1; i <= 5000; ++i) tp[i] = tp[i - 1] * 2ll % mod;
// 	for (int i = 0; i <= 5000; ++i) {
// 		Cc[i][0] = 1;
// 		for (int j = 1; j <= i; ++j) {
// 			Cc[i][j] = (Cc[i - 1][j - 1] + Cc[i - 1][j]) % mod;
// 		}
// 	}
// }
// int C(int n, int m)
// {
// 	if (n < m || m < 0) return 0;
// 	return Cc[n][m];
// }
// int f(int x, int y, int m)
// {
// 	if (m < 1) return 0;
// 	int ans = 0;
// 	for (int i = 0; i <= x; ++i) {
// 		if (m - (x + i) <= 0 && m % 2 == 0) continue;
// 		int t = m - (x + i);
// 		if (t < 0) t = 1;
// 		ans = (ans + (ll) C(x, i) * C(y, t - 1)) % mod;
// 	}
// 	return ans;
// }
// bool en;
// int main()
// {
// 	freopen("sale.in", "r", stdin);
// #ifdef xu
// 	cerr << (&be - &en) / 1024.0 / 1024 << " MB\n-----------------" << endl;
// #else
// 	freopen("sale.out", "w", stdout);
// #endif
// 	ios::sync_with_stdio(false);
// 	cin.tie(nullptr);
// 	init();
// 	int c, T;
// 	cin >> c >> T;
// 	while (T--) {
// 		cin >> n >> m;
// 		for (int i = 1; i <= n; ++i) cin >> a[i];
// 		int ans = tp[n];
// 		sort(a + 1, a + 1 + n, greater<>());
// 		for (int i = 1; i <= n; ++i) {
// 			cerr << a[i] << ' ';
// 		} cerr << '\n';
// 		// cerr << f(1, 0) << endl;
// 		// return 0;
// 		for (int i = 1; i <= n; ++i) {
// 			int x = 0, y = 0, z = 0;
// 			while (x + 1 < i && a[x + 1] >= 2 * a[i]) ++x;
// 			y = x;
// 			for (int k = i + 1; k <= n + 1; ++k) {
// 				while (y + 1 < i && a[y + 1] > a[i] + a[k]) ++y;
// 				z = i - 1 - y;
// 				int sum = (ll) tp[k <= n ? n - k : 0] * (f(x, y - x + z, m) - f(x, z, m - (y - x))) % mod;
// 				cerr << i << ' ' << k << ' ' << x << ' ' << y << ' ' << z << ' ' << sum << '\n';
// 				cerr << x << ' ' << y - x + z << ' ' << m << '\n';
// 				// cerr << f(y, z, m - 2 - x) << ' ';
// 				// if (i == 2 && k == 6) return 0;
// 				// cerr << f(x, z, m - (y - x) - 2 - x) << '\n';
// 				ans = (ans - sum) % mod;
// 			}
// 		}
// 		cout << (ans + mod) % mod << '\n';
// 	}
// 	return 0;
// }
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<int, int>
#define pll pair<ll, ll>
#define all(x) (x).begin(), (x).end()
bool be;
constexpr int N = 5005, mod = 998244353;
int n, m, a[N], id[N];
int b[N];
bool check(int S)
{
	int w = m;
	for (int i = 1; i <= n; ++i) id[i] = i;
	for (int i = 1; i <= n; ++i) {
		if ((S >> (i - 1)) & 1) {
			b[i] = 1;
		} else {
			b[i] = 0;
		}
	}
	// for (int i = 1; i <= n; ++i) cerr << b[i]; cerr << '\n';
	auto cmp = [](int x, int y) {
		if (a[x] * (b[y] + 1) != a[y] * (b[x] + 1)) return a[x] * (b[y] + 1) > a[y] * (b[x] + 1);
		return b[x] > b[y];
	};
	// cerr << cmp(5, 3) << endl;
	sort(id + 1, id + 1 + n, cmp);
	// for (int i = 1; i <= n; ++i) cerr << id[i] << ' '; cerr << '\n';
	// for (int i = 1; i <= n; ++i) {
	// 	cerr << a[id[i]] << ' ';
	// } cerr << '\n';
	int lst = 0, o = 0, lid = 0;
	for (int i = 1; i <= n; ++i) {
		if (w >= 1 + b[id[i]]) {
			w -= 1 + b[id[i]];
			if (o) {
				// if (lst + a[id[i]] < o) {
				// 	cerr << lst << ' ' << a[id[i]] << ' ' << lid << ' ';
				// }
				return lst + a[id[i]] >= o;
			}
			if (!b[id[i]]) lst = a[id[i]], lid = id[i];
		} else if (w && lst) {
			if (!o) o = a[id[i]];
		}
	}
	if (o && lst) {
		// if (lst < o) {
		// 	cerr << lst << ' ' << lid << ' ';
		// }
		return lst >= o;
	}
	return 1;
}
bool en;
int main()
{
	freopen("sale.in", "r", stdin);
#ifdef xu
	cerr << (&be - &en) / 1024.0 / 1024 << " MB\n-----------------" << endl;
#else
	freopen("sale.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		sort(a + 1, a + 1 + n, greater<>());
		int ans = 0;
		// cerr << check(15) << endl;
		// return 0;
		for (int S = 0; S < 1 << n; ++S) {
			if (!check(S)) {
				// for (int i = 0; i < n; ++i) {
				// 	cerr << ((S >> i) & 1);
				// } cerr << '\n';
			} else {
				++ans;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}