#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 1010, P = 998244353;

int fpm(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % P;
		b >>= 1, a = 1ll * a * a % P;
	}
	return res;
}

int a[N], b[N], n, m;
tuple<int, int, int> p[N];
vector<int> x, y;
int sum[N];

namespace M2 {
// 找到最大的两个1，和最大的一个2
int f[N][2][N];		// 前两个位置是不是 12。如果是，接下来的第一个 1 的位置。如果后面没有则 
int mian() {
	int res = fpm(2, n);
	// 如果开头是 1,2，则需要检查后面第一个一
	// w[1]=1
	// 
	for (int i = 3; i <= n; ++ i ) {
		if (a[1] + a[i] < a[2]) res = (res - fpm(2, n - i) + P) % P;
	}
	return res;
}
}

int solve() {
	cin >> n >> m; 
	for (int i = 1; i <= n; ++ i ) cin >> a[i];
	sort(a + 1, a + n + 1, greater<int>());
	
//	if (m == 2) return M2::mian();
	
	if (n <= 10) {
		int res = 0;
		for (int s = 0; s < 1 << n; ++ s ) {
			x.clear(), y.clear();
			for (int i = 1; i <= n; ++ i ) {
				b[i] = (s >> i - 1 & 1) + 1;
			}
			
			for (int i = 1; i <= n; ++ i ) {
				p[i] = make_tuple(a[i] * 2 / b[i], a[i], b[i]);
				if (b[i] == 1) x.push_back(a[i]);
				else y.push_back(a[i]);
			}
			sort(p + 1, p + n + 1, greater<tuple<int, int, int>>());
			
			int cur = m, A = 0;
			for (int i = 1; i <= n; ++ i ) {
				int a = get<1>(p[i]), b = get<2>(p[i]);
				if (cur >= b) {
					cur -= b;
					A += a;
				}
			}
			
			sort(x.begin(), x.end(), greater<int>());
			sort(y.begin(), y.end(), greater<int>());
			for (int i = 0; i < y.size(); ++ i ) {
				sum[i] = y[i] + (i ? sum[i - 1] : 0);
			}
			
			int B = 0, S = 0;
			for (int i = 0; i <= x.size() && i <= m; ++ i ) {
				int j = min((m - i) / 2, (int)y.size());
				B = max(B, S + (j ? sum[j - 1] : 0));
				if (i < x.size()) S += x[i];
			}
			
			res += A == B;
		}
		return res;
	}
	
	return fpm(2, n);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T -- ) cout << solve() << '\n';
	return 0;
}
