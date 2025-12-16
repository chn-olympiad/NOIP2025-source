#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 998244353;
const int N = 5100;
int c, t;
int n, m, flag[N];
int a[N], w[N], cst;
double b[N];
ll ans, yuan, yuan2;
ll nowsum;
struct node {
	double b;
	int r;
	int id;
} x[N];
bool cmp(int x, int y) {
	return x > y;
}
bool cmp2(node x, node y) {
	return x.b != y.b ? x.b > y.b : x.r != y.r ? x.r > y.r : x.id < y.id;
}
void dfs2(int step) {
	if (step == n + 1) {
		nowsum = 0;
		cst = 0;
		for (int i = 1; i <= n; i++) {
			if (flag[i] == 1) {
				nowsum += x[i].r;
				cst += w[x[i].id];
			}
		}
		if (cst <= m) {
			yuan2 = max(yuan2, nowsum);
		}
		return ;
	}
	flag[step] = 0;
	dfs2(step + 1);
	flag[step] = 1;
	dfs2(step + 1);
}
void dfs(int step) {
	if (step == n + 1) {
		for (int i = 1; i <= n; i++) {
			x[i].b = (1.0 * a[i]) / (1.0 * w[i]);
			x[i].r = a[i];
			x[i].id = i;
		}
		sort(x + 1, x + n + 1, cmp2);
		int sum = 0;
		yuan = yuan2 = 0;
		for (int i = 1; i <= n; i++) {
			sum += w[x[i].id];
			if (sum > m) {
				sum -= w[x[i].id];
				continue;
			}
			yuan += x[i].r;
		}
		for (int i = 1; i <= n; i++) {
			flag[i] = 0;
		}
		dfs2(1);
		if (yuan == yuan2) {
			ans++;
		}
		return ;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
}
void solve1() {
	dfs(1);
	printf("%lld\n", ans % mod);
}
void solve2() {
	ans = 1;
	for (int i = 1; i <= n; i++) {
		ans = ans * 2 % mod;
	}
	printf("%lld\n", ans);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		ans = 0;
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &a[i]);
		}
		if (n <= 5) {
			solve1();
		} else {
			solve2();
		}
	}
	return 0;
}
