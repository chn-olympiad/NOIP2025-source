// Think twice, code once.
#include <cstdio>
#include <string>
#include <cstring>
#include <iostream>
#include <algorithm>
#define eputchar(c) putc(c, stderr)
#define eprintf(...) fprintf(stderr, __VA_ARGS__)
#define eputs(str) fputs(str, stderr), putc('\n', stderr)
using namespace std;

int n, mn = 2e9 + 5;
long long m, ans;
struct node {int x, y;} a[100005];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d%d", &a[i].x, &a[i].y), mn = min(mn, a[i].x + a[i].y);
	ans = m / mn * 2;
	sort(a + 1, a + n + 1, [](const node &x, const node &y) {return x.x < y.x;});
	for (int i = 1; i <= n && m >= a[i].x; i++) {
		m -= a[i].x;
		ans = max(ans, i + m / mn * 2);
	}
	printf("%lld\n", ans);
	return 0;
}

// 8:45