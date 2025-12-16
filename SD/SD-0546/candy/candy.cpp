#include <cstdio>
#include <algorithm>
using namespace std;
const int N = 1e5 + 5;
typedef long long LL;
bool is_all_same = true;
struct Candy {
	LL a, b;
}c[N];
bool cmp(Candy i, Candy j) {
	if (i.a == j.a) return i.b < j.b;
	return i.a < j.a;
}
LL n, ans, m, chp = 1e18, x[N], y[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; i ++ ) {
		scanf("%lld%lld", &c[i].a, &c[i].b);
		chp = min(chp, c[i].a);
		if (c[i].a != c[i].b) is_all_same = false;
	}
	if (is_all_same) {
		printf("%lld\n", m / chp);
		return 0;
	}
	for (int i = 1; i <= n; i ++ ) {
		x[i] = c[i].a;
		y[i] = c[i].a + c[i].b;
	}
	sort(c + 1, c + n + 1, cmp);
	sort(x + 1, x + n + 1);
	sort(y + 1, y + n + 1);
	ans = m / y[1] * 2;
	m %= y[1];
	for (int i = 1; i <= n; i ++ ) {
		if (m - c[i].a >= 0) {
			m -= c[i].a;
			ans ++ ;
		}
	}
	printf("%lld\n", ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
