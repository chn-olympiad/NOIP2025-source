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

constexpr int MaxN = 1e5 + 5, inf = 1e9;
int n; int64_t m;
struct Candy {
	int x[2];
	constexpr int sum() const { return x[0] + x[1]; }
} c[MaxN];

inline void Read(Candy &c) {
	Read(c.x[0], c.x[1]);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	Read(n, m);
	Candy min = {inf, inf};
	for (int i = 1; i <= n; i++) {
		Read(c[i]);
		if (min.sum() > c[i].sum())
			min = c[i];
	}
	std::sort(c + 1, c + n + 1, [](const Candy &u, const Candy &v) { return u.x[0] < v.x[0]; });
	int64_t cnt = (m / min.sum()) << 1, tail = 0, cash = m % min.sum(), ans = cnt, cur = 0;
	for (int i = 1; i <= n; i++) {
		if (cash < c[i].x[0]) {
			if (c[i].x[0] >= min.sum() + cash) break;
			if (cnt == 0) break;
			cash += min.x[cur ^= 1], cnt--;
			if (c[i].x[0] > cash)
				cash += min.x[cur ^= 1], cnt--;
		}
		assert(cash >= c[i].x[0]);
		cash -= c[i].x[0], c[i].x[0] = 0, tail++;
		Chkmax(ans, cnt + tail);
	}
	printf("%ld\n", ans);
	return 0;
}