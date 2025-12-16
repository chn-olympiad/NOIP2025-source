#include <cstdio>
#include <algorithm>

namespace Main {

using namespace std;

typedef long long LL;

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

constexpr int T = 1;
constexpr int N = 5005, MOD = 998244353;

int a[N], b[N], ct[N], s[N];
int c[N][N], cs[N][N], cs1[N][N], pw[N];

void md(int &x) {
	if (x >= MOD)
		x -= MOD;
}


void init(int n) {
	c[0][0] = 1;
	cs[0][1] = 1;
	pw[0] = 1;
	for (int i = 1; i <= n; ++i) {
		md(pw[i] = pw[i - 1] * 2);
		c[i][0] = 1;
		cs[i][1] = 1;
		for (int j = 1; j <= i; ++j) {
			md(c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]));
			md(cs[i][j + 1] = (cs[i][j] + (j & 1 ? 0 : c[i][j])));
			md(cs1[i][j + 1] = (cs1[i][j] + (j & 1 ? c[i][j] : 0)));
		}
	}
	return;
}

LL cal(int n, int l, int r) {
	int flg = r % 2 == 1;
	l = max(l, 0);
	r = min(r, n);
	if (l > r)
		return 0;
//	printf("cal %d %d %d\n", n, l, r);
	return flg ? cs1[n][r + 1] - cs1[n][l] : cs[n][r + 1] - cs[n][l];
}

void solve() {
	int n = read(), m = read();
	LL ans = 0;
	for (int i = 1; i <= n; ++i)
		a[i] = read();
	sort(a + 1, a + 1 + n);
	b[1] = a[1];
	ct[1] = 1;
	int tot = 1;
	for (int i = 2; i <= n; ++i)
		if (b[tot] == a[i])
			++ct[tot];
		else {
			b[++tot] = a[i];
			ct[tot] = 1;
		}
	s[tot + 1] = 0;
//	printf("%d\n", tot);
	for (int i = tot; i; --i)
		s[i] = s[i + 1] + ct[i];
	for (int i = 1; i <= tot; ++i) {
		int p = lower_bound(b + i + 1, b + 1 + tot, b[i] * 2) - b;
//		int sl = s[i + 1] - s[p], sr = s[p];
		for (int j = 1; j <= ct[i]; ++j) {
//			C(c[i], j);
			LL res = 0;
			int ps = 1;
			for (int k = i + 1; k < p; ++k) {
				LL sum = 0;
				for (; ps <= tot && b[ps] < b[k] - b[i]; ++ps);
//				int ps = lower_bound(b + 1, b + 1 + n, b[k] - b[i]) - b;
				for (int l = 1; l <= ct[k]; ++l) {
					int t = m - j - (ct[k] - l) - s[k + 1] + 1;
//					printf("# %d %d %d %d %d %d\n", i, j, k, l, t - l * 2, t - 2);
					(sum += cal(s[i + 1] - ct[k], t - l * 2, t - 2) * c[ct[k]][l]) %= MOD;
				}
				(res += sum * pw[n - s[ps]]) %= MOD; 
//			   	= sum + [2, k * 2];
			}
//			printf(" %d %d %d\n", i, j, res);
			(ans += c[ct[i]][j] * res) %= MOD;
		}
	}
//	printf("%lld\n", ans);
	printf("%lld\n", (pw[n] - ans + MOD) % MOD);
	return;
}

void main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	printf("%d\n", sizeof(cs) * 3 / 1024 / 1024);
//	return;
	int c = read();
	init(5000);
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


