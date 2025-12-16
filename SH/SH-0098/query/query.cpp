#include <bits/extc++.h>

template <typename T>
inline void Read(T &x) {
	char ch; bool flag = false;
	for (ch = getchar(); !isdigit(ch); ch = getchar()) flag = ch == '-';
	for (x = 0; isdigit(ch); ch = getchar()) x = x * 10 + ch - '0';
	if (flag) x = -x;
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

constexpr int MaxN = 5e4 + 5, MaxSGT = MaxN;
struct SegTree {
	int son[MaxSGT][2], top = 1;
	constexpr int &lson(int u) { return son[u][0]; }
	constexpr int &rson(int u) { return son[u][1]; }
	inline void PushDown() {

	}
	inline void PushUp() {

	}
	inline void Build(int u, int l, int r) {
		if (r - l == 1) return void(/* DO SOMETHING HERE */);
		Build(lson(u) = top++, l, l + r >> 1);
		Build(rson(u) = top++, l + r >> 1, r);
	}
};

int n, a[MaxN], q, L, R;
int64_t s[MaxN], k[MaxN];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	Read(n);
	for (int i = 1; i <= n; i++) Read(a[i]), s[i] = s[i - 1] + a[i];
	Read(q);
	for (int i = 1; i <= q; i++) {
		Read(L, R);
		memset(k, 0x80, sizeof(k));
		for (int d = L; d <= R; d++) {
			for (int l = 0, r = d; r <= n; l++, r++) {
				auto sum = s[r] - s[l];
				for (int i = l + 1; i <= r; i++)
					Chkmax(k[i], sum);
			}
		}
		uint64_t ans = 0;
		for (int i = 1; i <= n; i++)
			ans ^= i * k[i];
		printf("%lu\n", ans);
	}
	return 0;
}