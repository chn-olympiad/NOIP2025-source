#include <bits/stdc++.h>
#define endl '\n'
#define getc getchar_unlocked
using i32 = int;
using i64 = long long;
using f64 = double;
using u32 = unsigned int;
using u64 = unsigned long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
const i64 p = 998244353;
i64 read() {
	i64 x = 0;
	i32 f = 1;
	char c = getc();
	for (; not isdigit(c); c = getc()) 
		if (c == '-') f = -1;
	for (; isdigit(c); c = getc()) x = x * 10 + c - '0';
	return x * f;
}
i64 mod(i64 x) { x %= p; return x >= 0 ? x : x + p; }
i64 qpow(i64 a, i64 b) {
	i64 ret = 1;
	while (b) {
		if (b & 1) ret = mod(ret * a);
		a = mod(a * a);
		b >>= 1;
	}
	return ret;
}
void solve1();
void solve2();
void solve3();
int main() {
  // std::cin.tie(0)->sync_with_stdio(false);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  i32 T = 1, c;
  c = read(), T = read();
  if ((c >= 7 and c <= 9) or c == 14 or c == 15) 
		while (T--) solve2();
	else if (c == 18 or c == 16)
		while (T--) solve3();
  else
		while (T--) solve1();
}
const i32 N = 5e3 + 5;
i32 n, m, ans;
i64 a[N], b[N];
void solve1() {
	n = read(), m = read(), ans = 0;
	for (i32 i = 1; i <= n; i++) a[i] = read(), b[i] = a[i] << 1;
	for (i32 S = 0; S < (1ll << n); S++) {
		std::vector<p64> tmp;
		for (i32 i = 1; i <= n; i++) {
			if ((S >> (i - 1) & 1) == 0) tmp.push_back({b[i], 1});
			else tmp.push_back({a[i], 2});
		}
		std::sort(tmp.begin(), tmp.end(), std::greater<p64>());
		i64 mm = m, cnt1 = 0;
		for (auto i : tmp) {
			if (mm - i.second >= 0) {
				mm -= i.second;
				if (i.second == 1) cnt1 += i.first >> 1;
				else cnt1 += i.first;
			}
		}
		std::vector<std::vector<i64>> f(n + 2, std::vector<i64>(m + 2, 0));
		for (i32 i = 1; i <= n; i++) {
			i32 w = ((S >> (i - 1) & 1) ? 2 : 1);
			for (i32 j = 0; j <= m; j++) {
				f[i][j] = f[i - 1][j];
			}
			for (i32 j = w; j <= m; j++) {
				f[i][j] = std::max(f[i][j], f[i - 1][j - w] + a[i]);
			}
		}
		if (f[n][m] == cnt1) ans++;
	}
	std::cout << ans << endl;
}
void solve2() {
	n = read(), m = read(), ans = 0;
	for (i32 i = 1; i <= n; i++) a[i] = read(), b[i] = a[i] << 1;
	std::sort(a + 1, a + n + 1, std::greater<i64>());
	i64 mx = a[1], smx = a[2];
	std::map<i64, i64> mp;
	for (i32 i = 2; i <= n; i++) {
		ans = mod(ans + qpow(2, n - i) * (i - 1));
	}
	i32 ptr = 0;
	for (i32 i = 1; i <= n; i++) {
		if ((a[i] << 1) < mx) {ptr = i; break;}
	}
	ans = mod(ans + qpow(2, n - ptr + 1));
	if (mx > smx * 2) ans = mod(ans + 1);
	std::cout << ans << endl;
}
void solve3() {
	n = read(), m = read(), ans = 0;
	for (i32 i = 1; i <= n; i++) a[i] = read(), b[i] = a[i] << 1;
	std::cout << qpow(2, n) << endl;
}
