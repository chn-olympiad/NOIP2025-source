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

constexpr int T = 0;
constexpr int N = 100005;

int a[N];

void solve() {
	int n = read(), mn = 2e9, lst = -1;
	LL m = read(), ans = 0, res = 0;
	for (int i = 1; i <= n; ++i) {
		a[i] = read();
		mn = min(mn, a[i] + (int)read());
	}
	sort(a + 1, a + 1 + n);
	int p = 1;
	for (p = 1; p <= n; ++p)
		if (a[p] * 2 < mn && m >= a[p]) {
			m -= lst = a[p];
			++res;
		} else
			break;
	if (lst >= 0)
		ans = res - 1 + (m + lst) / mn * 2;
	res += m / mn * 2;
	m %= mn;
	for (; p <= n; ++p) {
		if (m >= a[p]) {
			m -= a[p];
			++res;
		}
	}
	printf("%lld\n", max(ans, res));
	return;
}

void main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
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


