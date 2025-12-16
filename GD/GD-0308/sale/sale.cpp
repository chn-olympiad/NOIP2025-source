#include <iostream>
#include <cctype>
#include <cstdio>
#include <random>
#include <ctime>
#define endl '\n'
#define int long long
using namespace std;
namespace IO {
	inline int Read() {
		int x = 0, k = 0; char ch = getchar();
		while (!isdigit(ch)) k |= (ch == '-'), ch = getchar();
		while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch ^ '0'), ch = getchar();
		return k ? -x : x;
	}
}
mt19937_64 Rand(20251129);
const int MaxN = 1E5 + 10;
const int Mod = 998244353;
int c, m, n, T;
int a[MaxN];
inline int Random(int l, int r) {
	return Rand() % (r - l + 1) + l;
}
inline int QPow(int d, int e) {
	int x = 1;
	while (e) {
		if (e & 1) x = (x * d) % Mod;
		d = (d * d) % Mod, e >>= 1;
	}
	return x;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = IO::Read(), T = IO::Read();
	while (T--) {
		n = IO::Read(), m = IO::Read();
		for (register int i = 1; i <= n; i++) a[i] = IO::Read();
		if (n <= 10) cout << Random(1, (1 << n)) << endl;
		else cout << Random(1, QPow(2, n)) << endl;
	}
	return 0;
}

