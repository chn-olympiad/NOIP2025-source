#include <cstdio>
#include <cstring>
#include <algorithm>

namespace Main {

using namespace std;

typedef long long LL;
typedef unsigned long long UL;

LL read() {
	LL res;
	int ch, f = 1;
	for (ch = getchar(); (ch < '0' || ch > '9') && ch != EOF; ch = getchar())
		if (ch == '-')
			f = -1;
	for (res = 0; ch <= '9' && ch >= '0'; ch = getchar())
		res = res * 10 + (ch & 15);
	return res * f;
}

constexpr int T = 0;
constexpr int N = 50005, M = 33;

LL a[N], l[N], r[N];
LL f[N][M][M];

void mx(LL &x, LL v) {
	if (x < v)
		x = v;
}

void solve() {
	int n = read();
	for (int i = 1; i <= n; ++i)
		a[i] = read() + a[i - 1];
	int m = read();
	for (int i = 1; i <= m; ++i)
		l[i] = read(), r[i] = read();
	memset(f, 0xcf, sizeof(f));
	for (int i = 1; i <= n; ++i)
		for (int j = 1; j <= i && j < M; ++j)
			for (int k = i - j + 1; k <= i; ++k)
				mx(f[k][j][j], a[i] - a[i - j]);
	for (int k = 1; k <= n; ++k)
		for (int i = 1; i < M; ++i)
			for (int j = i; j < M - 1; ++j)
				mx(f[k][i][j + 1], f[k][i][j]);
	for (int k = 1; k <= n; ++k)
		for (int j = 1; j < M; ++j)
			for (int i = j; i; --i)
				mx(f[k][i - 1][j], f[k][i][j]);
	for (int i = 1; i <= m; ++i) {
		UL ans = 0;
		for (int j = 1; j <= n; ++j)
			ans ^= (UL)(j * f[j][l[i]][r[i]]);
		printf("%llu\n", ans);
	}

	return;
}

void main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	for (int t = T ? read() : 1; t; --t)
		solve();
	fclose(stdin);
	fclose(stdout);
	return;
}
}

int main() {
	Main::main();
	return 0;
}


