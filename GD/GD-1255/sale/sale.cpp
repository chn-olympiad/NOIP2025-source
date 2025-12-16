#include <bits/stdc++.h>
#define N 5005
#define mod 998244353
#define int long long

using namespace std;

int T, n, m, a[N], s[N], mid, jian;

int rd() {
	char ch = getchar();
	int S = 0, F = 1;
	while(ch < '0' || ch > '9') {
		if(ch == '-') F = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		S = (S << 3) + (S << 1) + (ch ^ 48);
		ch = getchar();
	}
	return S * F;
}

int ksm(int x, int y) {
	if(y == 1) return x;
	int cur = ksm(x, y / 2);
	cur = cur * cur % mod;
	return y % 2 ? cur * x % mod : cur;
}

void solve() {
	n = rd(); m = rd();
	mid = -1;
	jian = 1;
	for(int i = 1; i <= n; i++) a[i] = rd();
	sort(a + 1, a + n + 1);
	for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	for(int x = 1; x <= m / 2; x++)
	if(s[m - x] < s[n]) mid = x;
	if(mid == -1)
	if(s[m / 2] < s[n]) mid = m / 2;
	if(mid == 0) jian = 0;
	for(int tt, i = 1; i <= mid; i++) {
		tt = n - mid - i + 1;
		if(tt <= 0) break;
		jian *= tt;
	}
	printf("%lld\n", (ksm(2, n) + 2 * mod - jian) % mod);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int _ = rd();
	T = rd();
	while(T --) solve();
	return 0;
}
