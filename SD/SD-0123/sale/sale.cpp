#include <iostream>
#include <cstdio>
#include <vector>
#include <cstring>
#include <numeric>
#include <algorithm>
using namespace std;
namespace IO {
const int SIZ = 1 << 20;
char buf[1 << 20], *nw, *ed;
inline char getchar() {
	if (nw == ed) nw = buf, ed = buf + fread(buf, sizeof(char), SIZ, stdin);
	return *(nw++);
}
template<typename T> void read(T &x) {
	x = 0;
	short f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	x *= f;
}
template<typename T, typename ...Args> void read(T &x, Args &...args) {
	read(x);
	read(args...);
}
}
using IO::read;
using ll = long long;
namespace BF {
const int N = 13;
ll f[N][N];
ll a[N], w[N], id[N];
}
inline int lw(int x) {
	return x & -x;
}
namespace SOLVEB {
using ll = long long;
const int N = 5010, MX = 100000, MD = 998244353;
ll a[N], _2[N], tx[N];
ll jc[MX], ny[MX];
inline ll fast(ll n, ll p) {
	ll ans = 1;
	while (p > 0) {
		if (p & 1) ans = ans * n % MD;
		n = n * n % MD, p >>= 1;
	}
	return ans;
}
inline ll C(int n, int m) {
	if (n < m || n < 0 || m < 0) return 0;
	return jc[n] * ny[m] % MD * ny[n - m] % MD;
}
int main(int ttt) {
	_2[0] = 1;
	for (int i = 1; i < N; i++) _2[i] = (_2[i - 1] << 1) % MD;
	jc[0] = ny[0] = 1;
	for (int i = 1; i < MX; i++) {
		jc[i] = jc[i - 1] * i % MD;
		ny[i] = fast(jc[i], MD - 2);
	}
	while (ttt--) {
		int n, m;
		read(n, m);
		for (int i = 1; i <= n; i++) read(a[i]);
		ll ans = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = i - 1; j <= 2 * (i - 1); j++) {
				int res = m - j, qs = j - i + 1;
				ans += C(i - 1, qs) * C(n - i, res) % MD;
			}
		}
		cout << (_2[n] + MD - ans % MD) % MD << endl;
	}
	return 0;
}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int ccc, ttt;
	read(ccc, ttt);
	if (ccc == 10 || ccc == 11 || ccc == 12 || ccc == 19 || ccc == 20) return SOLVEB::main(ttt); 
	while (ttt--) {
		using namespace BF;
		int n, m, ans = 0;
		read(n, m);
		for (int i = 1; i <= n; i++) read(a[i]);
		for (int i = 0; i < (1 << n); i++) {
			iota(id, id + n + 1, 0);
			vector<int> S;
			for (int j = i; j; j -= lw(j)) S.push_back(__lg(lw(j)) + 1);
			fill(w + 1, w + n + 1, 1);
			for (auto x : S) w[x] = 2;
			memset(f, 0, sizeof(f));
			for (int i = 1; i <= n; i++) {
				for (int j = 0; j <= m; j++) {
					f[i][j] = f[i - 1][j];
					if (j >= w[i]) f[i][j] = max(f[i][j], f[i - 1][j - w[i]] + a[i]);
				}
			}
			ll nm = m, res = 0;
			sort(id + 1, id + n + 1, [](int x, int y) {
				ll tx = 2 * a[x] / w[x], ty = 2 * a[y] / w[y];
				if (tx == ty) return a[x] > a[y];
				return tx > ty; 
			});
			for (int i = 1; i <= n; i++) {
				if (nm >= w[id[i]]) res += a[id[i]], nm -= w[id[i]]; 
			}
			if (res != f[n][m]) ans++;
		}
		cout << (1 << n) - ans << endl;
	}
}
/*
1 1
5 5
6 5 4 3 3
*/
