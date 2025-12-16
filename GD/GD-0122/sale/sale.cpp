#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>
#define int long long
#define x first
#define y second
using namespace std;
typedef pair<int, int> PII;
typedef long long ll;
const int N = 2e6 + 10, mod = 998244353;
bool Mst;
int n, m, a[N], fac[N], ifac[N], pw[N];
int qmi(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return res;
}
void init() {
	fac[0] = ifac[0] = pw[0] = 1;
	for(int i = 1; i < N; i ++) pw[i] = pw[i - 1] * 2 % mod, fac[i] = fac[i - 1] * i % mod;
	ifac[N - 1] = qmi(fac[N - 1], mod - 2);
	for(int i = N - 2; i; i --) ifac[i] = ifac[i + 1] * (i + 1) % mod;
}
int C(int n, int m) {
	if(n < 0 || m < 0 || n < m) return 0;
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
void work() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	sort(a + 1, a + n + 1, greater<int>());
	int ans = 0;
	for(int i = 1; i <= n; i ++) {
		int j = i;
		while(j + 1 <= n && a[j + 1] * 2 > a[i]) j ++;
		// case 1
		for(int k = i + 1; k <= j; k ++) {
			int s = m - 1 - 1 - (i - 1);
			if(a[k] < a[i]) ans = (ans + C(i - 1 + k - i - 1, s)) % mod;
		}
//		cout << i << ' ' << ans << '\n';
		for(int k = i + 1, p = n + 1, sum = 0; k <= j; k ++) {
			while(p - 1 > k && a[p - 1] < a[i] - a[k]) {
				p --;
				if(p > j) sum = (sum + pw[n - p]) % mod;
			}
			int coef = C(k - i - 1 + i - 1, m - 2 - (i - 1));
			ans = (ans + coef * sum) % mod;
			if(p <= j) ans = (ans + coef * (j - p + 1) % mod * pw[n - j]) % mod; 
		}
//		cout << i << ' ' << ans << '\n';
	}
	cout << (pw[n] - ans + mod) % mod << '\n';
}
bool Med;
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cerr << abs(&Mst - &Med) / 1048576. << "Mb\n"; 
	init();
	int T = 1, c;
	cin >> c >> T;
	while(T --) work();
	
	return 0;
} 
