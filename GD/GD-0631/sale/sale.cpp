#include <bits/stdc++.h>
using namespace std;

const int N = 5010;
const double eps = 1e-8;
struct node {
	int a, b;
	double c;
}e1[N], e[N];
int n, m;
long long cnt = 0;
long long dp[N << 1];

bool cmp(node x, node y) {
	if (x.c != y.c) return (x.c - y.c) > eps;
	else return x.a > y.a;
}

void dfs(int op, int dep) {
	e[dep].b = op;
	e[dep].c = 1.0 * e[dep].a / e[dep].b;
	if (dep == n) {
		long long sum = 0;
		int tot = m;
		memcpy(e1, e, sizeof(e));
		sort(e1 + 1, e1 + n + 1, cmp);
		for (int i = 1; i <= n; i++) {
			if (tot >= e1[i].b) {
				tot -= e1[i].b;
				sum += e1[i].a;
			}
		}
		memset(dp, 0, sizeof(dp));
		dp[0] = 1;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= 1; j--) {
				if (dp[j - e1[i].b] > 0) {
					dp[j] = max(dp[j - e1[i].b] + e1[i].a, dp[j]);
				}
			}
		}
		long long mx = 1;
		for (int i = 1; i <= m; i++) {
			mx = max(mx, dp[i]);
		}
//		if (mx - 1 != sum) {
//			for (int i = 1; i <= n; i++) {
//				printf("%lf ", e1[i].c);
//			}
//			printf("%lld %lld\n", mx - 1, sum);
//		}
		if (mx - 1 == sum) cnt++;
		return ;
	}
	dfs(1, dep + 1);
	dfs(2, dep + 1);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		cnt = 0;
		memset(e, 0, sizeof(e));
		memset(e1, 0, sizeof(e1));
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &e[i].a);
		}
		dfs(1, 1);
		dfs(2, 1);
		printf("%lld\n", cnt);
	}
	return 0;
}
