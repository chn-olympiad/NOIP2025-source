#include <iostream>
#include <algorithm>
using namespace std;

const int MAXN = 5000;
const int SUBTMAXM = 19;
const int MOD = 998244353;

int n, m;

long long a[MAXN + 5];

long long qpow(int base, int p) {
	if(p == 0)
		return 1;
	if(p == 1)
		return base;
	long long mid = qpow(base, p / 2);
	mid = mid * mid % MOD;
	if(p % 2 == 0)
		return mid;
	return mid * base % MOD; 
}

int volume[MAXN + 5];
long long dp[MAXN + 5][SUBTMAXM + 5];
void backpackdp() {
	for(int i = 1; i <= n; i++)
		for(int j = 0; j <= m; j++) {
			if(j - volume[i] >= 0)
				dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - volume[i]] + a[i]);
			else
				dp[i][j] = dp[i - 1][j];
		}
}

struct Candy {
	int ratio, price, num;
	int v;
} c[MAXN + 5];
long long simulate() {
	for(int i = 1; i <= n; i++) {
		c[i].ratio = a[i] / volume[i];
		c[i].price = a[i];
		c[i].num = i;
		c[i].v = volume[i];
	}
	sort(c + 1, c + n + 1, [](const Candy &a, const Candy &b) {
		return a.ratio == b.ratio ? (a.price == b.price ? a.num < b.num : a.price > b.price) : a.ratio > b.ratio;
	});
	long long res = 0;
	int left = m;
	for(int i = 1; i <= n; i++) {
		if(left >= c[i].v) {
			left -= c[i].v;
			res += c[i].price;
		}
	}
	return res;
}

int main() {
//	freopen(R"(D:\noip\down\sale\sale8.in)", "r", stdin);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			a[i] *= 2;
		}
		sort(a + 1, a + n + 1);
		if(m == 2) {
			long long ans = qpow(2, n);
			for(int i = 0; i <= n; i++) {
				for(int j = i + 1; j <= n; j++) {
					if(a[i] + a[j] < a[n] && a[j] > a[n] / 2) {
						if(i == 0)
							ans -= 1;
						else {
							ans = (ans - qpow(2, i - 1) + MOD) % MOD;
						}
					}
				}
			}
			cout << (ans + MOD) % MOD << endl;
		} else if (n <= 5) {
			int ans = 0;
			for(int i = 0; i < (1 << n); i++) {
				for(int j = 1; j <= n; j++) {
					volume[j] = ((i >> (j - 1)) & 1) == 0 ? 1 : 2;
				}
				backpackdp();
				if(simulate() == dp[n][m])
					ans++;
			}
			cout << ans << endl;
		} 
//		else if(m == n * 2 - 2) {
//			for(int j = 1; j <= n; j++) {
//				volume[j] = 2;
//			}
//			backpackdp();
//			if(simulate() == dp[n][m])
//				cout << qpow(2, n) << endl;
//			else
//				cout << qpow(2, n) - 1 << endl;
//		} 
		else {
			cout << qpow(2, n) << endl;
		}
	}
	
	return 0;
}
