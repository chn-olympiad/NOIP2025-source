#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 100010;

LL n, m, ans;
LL a[N], b[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; ++ i) {
		LL x, y;
		scanf("%lld%lld", &x, &y);
		a[i] = x + y;
		b[i] = x;
	}
	sort(a + 1, a + n + 1);
	sort(b + 1, b + n + 1);
	ans = m / a[1] * 2;
	for(int i = 1; i <= n; ++ i) {
		m -= b[i];
		ans = max(ans, m / a[1] * 2 + i);
	}
	printf("%lld", ans);
	return 0;
}
/*

!noip@Nov29,2025:dream


2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
