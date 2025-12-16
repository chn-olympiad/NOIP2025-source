#include <bits/extc++.h>

template <typename T>
inline void Read(T &x) {
	char ch;
	for (ch = getchar(); !isdigit(ch); ch = getchar()); // ! Not intended for minus character.
	for (x = 0; isdigit(ch); ch = getchar()) x = x * 10 + ch - '0';
}
template <typename T, typename... Tr>
inline void Read(T &x, Tr &...rest) {
	Read(x), Read(rest...);
}
template <typename T>
inline void Chkmin(T &x, const T &y) {
	if (x > y) x = y;
}
template <typename T>
inline void Chkmax(T &x, const T &y) {
	if (x < y) x = y;
}

constexpr int MaxN = 5e3 + 5, inf = 1e9, mod = 998244353;
int c, t, n, m, a[MaxN], p[MaxN];

void Init() {	// Remember to clear!
	Read(n, m);
	for (int i = 1; i <= n; i++) Read(a[i]), a[i] <<= 1;
	// std::sort(a + 1, a + n + 1);
}

void Solve() {
	int exp = a[n - m + 1], h, t;
	for (h = 1; a[n - m + 1 + h] == exp; h++);
	for (t = 0; a[n - m - t] == exp; t++);
}

void SolveBrute() {
	int lim = 1 << n;
	for (int i = 0; i < lim; i++) {
		for (int k = 0; k < n; k++) {
			a[k] = 0;
		}
	}
}

void SolveA() {
	printf("%d\n", p[n]);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	Read(c, t);
	for (int i = p[0] = 1; i <= 5000; i++) {
		p[i] = p[i - 1] << 1;
		if (p[i] > mod) p[i] -= mod;
	}
	while (t--) {
		Init();
		if (c == 18) SolveA();
		SolveBrute();
	}
	return 0;
}