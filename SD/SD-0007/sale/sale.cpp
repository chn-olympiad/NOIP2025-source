#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

namespace PTqwq {
	
int readqwq() {
	int x = 0;
	bool f = false;
	char c = getchar();
	for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
	for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
	if (f) {
		x = -x;
	}
	return x;
}

ll readllqwq() {
	ll x = 0;
	bool f = false;
	char c = getchar();
	for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
	for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
	if (f) {
		x = -x;
	}
	return x;
}

const ll mod = 998244353;

ll powerQ(ll a, ll b) {
	ll res = 1;
	for (; b > 0; b /= 2, a = a * a % mod) {
		if (b % 2 == 1) {
			res = res * a % mod;
		}
	}
	return res;
}
ll fac[5096], ifac[5096], pw2[5096];
void initFac() {
	fac[0] = 1;
	ifac[0] = 1;
	pw2[0] = 1;
	for (ll i = 1; i <= 5024; ++ i) {
		fac[i] = fac[i - 1] * i % mod;
		ifac[i] = powerQ(fac[i], mod - 2);
		pw2[i] = pw2[i - 1] * 2ll % mod;
	}
}

ll binomQ(int n, int m) {
	if (n < 0 || m < 0 || n < m) {
		return 0;
	}
	return (fac[n] * ifac[m] % mod * ifac[n - m] % mod);
}

ll a[5050];
int n, m;

void solveQ() {
	n = readqwq();
	m = readqwq();
	for (int i = 1; i <= n; ++ i) {
		a[i] = readllqwq();
	}
	sort(a + 1, a + 1 + n);
	reverse(a + 1, a + 1 + n);
	
	ll ans = 0;
	for (int i = 1; i <= n; ++ i) {
		int pos = i, cnt = 0;
		while (pos + 1 <= n) {
			if (a[i] < a[pos + 1] * 2ll) {
				pos ++; cnt ++;
			} else {
				break;
			}
		}
		int pos2 = n + 1, cnt2 = 0;
		for (int j = i + 1; j <= pos; ++ j) {
			if (a[j] < a[i]) {
				if (i <= m - 1 && m - 1 - i <= j - 2) {
					ll coefK = binomQ(j - 2, m - 1 - i);
					while (pos2 - 1 >= pos + 1) {
						if (a[pos2 - 1] + a[j] < a[i]) {
							pos2 --; cnt2 ++;
						} else {
							break;
						}
					}
					ans = (ans + coefK * pw2[cnt2]) % mod;	
				}
			}
		}
	}
	ans %= mod;
	ans = (pw2[n] + mod - ans % mod) % mod;
	
	ans = (ans % mod + mod) % mod;
	ans %= mod;
	printf("%lld\n", ans);
}

void Solve() {
	initFac();
	
	int curC = readqwq();
	int totT = readqwq();
	for (int i = 1; i <= totT; ++ i) {
		solveQ();
	}
}
	
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	PTqwq::Solve();
	
	return 0;
}
