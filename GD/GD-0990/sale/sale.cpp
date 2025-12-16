#include <bits/stdc++.h>
using namespace std;

const int N = 5000;
const long long mod = 998244353ll;

int c, T, n, m;
int a[N + 10];

long long mul[N + 10], inv[N + 10];
long long p2[N + 10], ans;

long long q_pow(long long u, long long v) {
	long long res = 1ll;
	while (v) {
		if (v & 1ll) {res = res * u % mod;}
		u = u * u % mod; v >>= 1;
	}
	return res;
}

void init() {
	p2[0] = 1ll;
	for (int i = 1; i <= N; ++i) {p2[i] = p2[i - 1] * 2ll % mod;}
	mul[0] = 1ll;
	for (int i = 1; i <= N; ++i) {mul[i] = mul[i - 1] * (long long)i % mod;}
	inv[N] = q_pow(mul[N], mod - 2ll);
	for (int i = N - 1; i >= 0; --i) {inv[i] = inv[i + 1] * (long long)(i + 1) % mod;}
}

long long C(int u, int v) {
	if (u < 0 || v < 0 || u < v) {return 0ll;}
	return mul[u] * inv[v] % mod * inv[u - v] % mod;
}

void work() {
	cin >> n >> m; ans = 0ll;
	for (int i = 1; i <= n; ++i) {cin >> a[i];}
	sort(a + 1, a + n + 1);
	
	for (int i = 1; i < n; ++i) {
		for (int j = i + 1; j <= n; ++j) {
			if (2 * a[i] <= a[j]) {break;}
			if (a[i] == a[j]) {continue;}
			int other = (m - 2) - (n - j);
			ans = (ans + C(n - i - 1, other)) % mod;
		}
	}
	int r = 2;
	for (int i = 2; i < n; ++i) {
		while (r < n && a[r + 1] < 2 * a[i]) {++r;}
		int l = 0;
		for (int j = i + 1; j <= r; ++j) {
			while (l + 1 < i && a[l + 1] + a[i] < a[j]) {++l;}
			ans = (ans + (p2[l] - 1ll) * C(n - i - 1, m - 2 - n + j)) % mod;
		}
	}
	
	cout << (p2[n] - ans + mod) % mod << '\n';
}

int main() {
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> c >> T; init();
	while (T--) {work();}
	return 0;
}
