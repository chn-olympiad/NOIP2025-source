#include <iostream>
#include <cctype>
#include <cstdio>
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
const unsigned long long Mod = -1;
const int MaxN = 5E4 + 10;
int n, T;
int a[MaxN], sum[MaxN];
inline unsigned long long Calc(int x) {
	if (x >= 0) return x;
	unsigned long long res = Mod + x - 1;
	return x;
}
inline int Sum(int l, int r) {
	return sum[r] - sum[l - 1];
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = IO::Read();
	for (register int i = 1; i <= n; i++) a[i] = IO::Read(), sum[i] = sum[i - 1] + a[i];
	T = IO::Read();
	while (T--) {
		int L = IO::Read(), R = IO::Read();
		unsigned long long ans = 0;
		for (register int i = 1; i <= n; i++) {
			int x = INT_MIN;
			for (register int len = L; len <= R; len++) {
				int l = i - len + 1, r = i;
				if (l < 1) l = 1, r = len;
				for (register int k = 0; i + k <= n; k++) {
					int ll = l + k, rr = r + k;
					if (ll > i) break;
					x = max(x, Sum(ll, rr));
				}
			}
			ans ^= Calc(i * x);
		}
		cout << ans << endl;
	}
	return 0;
}

