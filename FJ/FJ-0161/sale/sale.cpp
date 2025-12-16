#include <bits/stdc++.h>
using i64 = long long;
const int N = 5e3 + 10, mod = 998244353;
int n, m, c, t;
int a[N], p[N];
struct node {
	i64 a, p, id;
	friend bool operator < (node a, node b) {
		if(a.a * b.p != b.a * a.p) return a.a * b.p > b.a * a.p;
		else if(a.a != b.a) return a.a > b.a;
		else return a.id < b.id;
	}
} b[N];
i64 dp[N];
i64 qpow(i64 a, i64 b) {
	i64 ret = 0;
	while(b) {
		if(b & 1) ret = ret * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ret;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, t;
	std::cin >> c >> t;
	
	while(t--) {
		std::cin >> n >> m; 
		bool flg = 0;
		for(int i = 1; i <= n; i++) {
			std::cin >> a[i];
		}
		for(int i = 2; i <= n; i++) flg |= (a[i] != a[i - 1]);
		if(!flg) {
			std::cout << qpow(2, n) << "\n";
			continue;
		}
		
		
		int lim = (1 << n) - 1, ans = 0;
		for(int s = 0; s <= lim; s++) { 
			for(int i = 1; i <= n; i++) {
				if(!((s >> (i - 1)) & 1)) p[i] = 1;
				else p[i] = 2;
			}
			for(int i = 1; i <= n; i++) b[i] = {a[i], p[i], i};
			std::sort(b + 1, b + n + 1);
			int now = m;
			i64 ret = 0;
			for(int i = 1; i <= n; i++) {
				if(now >= b[i].p) {
					ret += b[i].a;
					now -= b[i].p;
				}
			}
			memset(dp, 0, sizeof(dp));
			for(int i = 1; i <= n; i++) {
				for(int j = m; j >= b[i].p; j--) {
					dp[j] = std::max(dp[j], dp[j - b[i].p] + b[i].a);
				}
			}
			ans += (dp[m] == ret);
//			if(flg) for(int i = 1; i <= n; i++) {
//				std::cout << p[i] << " \n"[i == n];
//			}
		}
		std::cout << ans <<"\n";
	}
	return 0;
}
