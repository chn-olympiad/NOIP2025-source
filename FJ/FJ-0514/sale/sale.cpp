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

const int N = 500;
const int M = 500;

struct Node {
	int no, pos;
	long long lst;
} a[N + 5], tmp[N + 5];
int n, m, c, t, ans, mm;
long long dp[N + 5][M + 5], sum;

bool cmp(Node x, Node y) {
	double xx = (1.0 * x.lst) / (1.0 * x.no), yy = (1.0 * y.lst) / (1.0 * y.no);
	if (xx == yy) {
		if (x.lst == y.lst) {
			return x.pos < y.pos;
		} else {
			return x.lst > y.lst;
		}
	} else {
		return xx > yy;
	}
}
void dfs(int x) {
	if (x > n) {
		for (int i = 1; i <= n; i++) {
			tmp[i].lst = a[i].lst;
			tmp[i].no = a[i].no;
			tmp[i].pos = i;
			for (int j = 1; j <= m; j++) {
				dp[i][j] = dp[i - 1][j];
				if (j >= a[i].no) 
					dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - a[i].no] + a[i].lst);
			}
		}
		sort(tmp + 1, tmp + 1 + n, cmp);
		sum = 0;
		mm = m;
		for (int i = 1; i <= n; i++) {
			if (mm >= tmp[i].no) {
				mm -= tmp[i].no;
				sum += tmp[i].lst;
			}
			if (mm == 0) break;
		}
		if (sum == dp[n][m]) ans++;
//		printf("%d\n", sum);
		return;
	}
	a[x].no = 1;
	dfs(x + 1);
	a[x].no = 2;
	dfs(x + 1);
	return;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i].lst);
		ans = 0;
		dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}

