#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long LL;
const int N = 100010;
LL a[N], b[N], c[N];
LL n, m;
bool cmp(LL x, LL y) {
	return x > y;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; i ++ ) {
		scanf("%lld%lld", &a[i], &b[i]); c[i] = a[i] + b[i];
	}
	sort(c + 1, c + n + 1);
	sort(a + 1, a + n + 1);
	LL res = 0;
	for (int i = 0; i <= n; i ++ ) {
		a[i] += a[i - 1];
		if (a[i] <= m) res = max(res, i + 2 * (m - a[i]) / c[1]);
	}
	printf("%lld\n", res);
	return 0;
} 
