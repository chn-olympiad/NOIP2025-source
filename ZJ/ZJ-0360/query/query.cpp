#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define all(A) A.begin(), A.end()
#define rep(A, B, C) for (int A = B; A <= C; ++A)
#define rep2(A, B, C, D) for (int A = B; A <= C; A += D)
using namespace std;
typedef pair<int, int> PII;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
const int N = 1e6 + 5, mod = 4e18;
int n, q;
int a[N], b[N], f[N];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	rep(i, 1, n) a[i] = read(), b[i] = b[i - 1] + a[i];
	q = read();
	while (q --) {
		rep(i, 1, n) f[i] = -mod;
		int l = read(), r = read();
		rep(len, l, r) {
			rep(i, 1, n - len + 1) {
				int j = i + len - 1;
				rep(k, i, j) f[k] = max(f[k], b[j] - b[i - 1]);
			}
		}
		int ans = f[1];
		rep(i, 2, n) ans ^= (i * f[i] % mod);
		printf("%lld\n", ans); 
	}
	return 0;
}
