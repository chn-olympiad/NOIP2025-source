#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <cstdlib>
#include <algorithm>
#include <utility>
#include <queue>
#include <vector>
#include <map>
#include <stack>
using namespace std;

const int INF = 0x7fffffff;
const int N = 3000;

int n, q, a[N + 5], sum[N + 5][N + 5], l, r, p[N + 5], ans;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			sum[i][j] = sum[i][j - 1] + a[j];
		}
	}
	scanf("%d", &q);
	while (q--) {
		scanf("%d%d", &l, &r);
		ans = 0;
		for (int i = 1; i <= n; i++) {
			p[i] = -INF;
			for (int j = max(i - r + 1, 0); j <= i; j++) {
				for (int k = max(j + l - 1, i); k <= j + r - 1; k++) {
					p[i] = max(p[i], sum[j][k]);
				}
			}
			ans = ans ^ (i * p[i]);
		}
		printf("%d\n", ans);
	}
	return 0;
}

