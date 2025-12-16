#include <iostream>
#include <algorithm>
#include <queue>
#include <cstring>
using namespace std;

inline long long read(){
	long long f = 1, x = 0;
	char c = getchar();
	while (c < '0' || c > '9') c = getchar();
	while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x;
}
const long long mod = 998244353;

long long c, t, n, m, a[10005];
long long inv[10005], f[10005], f2[10005], ans1, ans2;

long long zhs(long long n, long long m){
	if (m > n) return 0;
	if (n < 0) return 0;
	if (m < 0) return 0;
	return ((f[n] * inv[m]) % mod * inv[n - m]) % mod;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(), t = read();
	inv[0] = inv[1] = 1, f[1] = f2[0] = 1;
	for (int i = 2; i <= 10000; i++) inv[i] = (mod - mod / i) * inv[mod % i] % mod;
	for (int i = 2; i <= 10000; i++) inv[i] = inv[i - 1] * inv[i] % mod, f[i] = f[i - 1] * i % mod;
	for (int i = 1; i <= 10000; i++) f2[i] = f2[i - 1] * 2 % mod;
	while (t--) {
		n = read(), m = read();
		memset(a, 0 ,sizeof(a));
		for (int i = 1; i <= n; i++) a[i] = read();
		if (m == 1) {
			cout << f2[n] << "\n";
			continue;
		}
		if (n == 1) {
			cout << 2 << "\n";
			continue;
		}
		sort(a + 1, a + n + 1);
		ans1 = 0;
		for (int i = n; i > 1; i--) {
			int pos = lower_bound(a + 1, a + n + 1, a[i] / 2) - a;
			//cout << pos << "\n";
			int j = pos, k = i - 1;
			while (j < i) {
				while (k >= 0 && a[k] + a[j] >= a[i]) k--;
				if (k == -1) break;
				//cout << j << " " << k << "\n";
				//cout << n - j - 1 << " " << m - 2 - n + i << "    1\n";
				ans1 = (ans1 + zhs(n - j - 1, m - 2 - (n - i)) * (k + 1)) % mod;
				j++;
				//cout << zhs(n - j - 1, m - 2 - n + i) << " " << ans1 << "\n";
			}
			//cout << ans1 << " " << i << "====\n";
		}
		//cout << f2[n] << "\n";
		cout << ((f2[n] - ans1) % mod + mod) % mod << "\n";
	}
	return 0;
}