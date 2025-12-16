#include <bits/stdc++.h>
#define int long long

template<typename T> void read(T &x) {
	x = 0; int f = 1; char ch = getchar();
	for (; !isdigit(ch); ch = getchar()) if (ch == '-') f *= -1;
	for (; isdigit(ch); ch = getchar()) x = (x << 3) + (x << 1) + ch - 48;
	x *= f;
}
template<typename T> void ckmax(T &x, T y) { x = x > y ? x : y; }
template<typename T> void ckmin(T &x, T y) { x = x < y ? x : y; }

typedef unsigned long long ull;

const int N = 5e3 + 7;

int s[N];
int n, Q;

ull solve(int l, int r) {
	ull res = 0;
	for (int i = 1; i <= n; i ++) {
		int Max = -1e18;
		for (int len = l; len <= r; len ++)
			for (int L = std::max(1ll, i - len + 1), R = L + len - 1; L <= i && R <= n; L ++, R ++)
				ckmax(Max, s[R] - s[L - 1]);
//		printf("%lld ", Max);
		res ^= (ull)i * Max;
	}
	return res;
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	read(n); for (int i = 1; i <= n; i ++) read(s[i]), s[i] += s[i - 1];
	for (read(Q); Q --; ) {
		int l, r; read(l); read(r);
		std::cout << solve(l, r) << std::endl;
	}
	
	return 0;
} 
