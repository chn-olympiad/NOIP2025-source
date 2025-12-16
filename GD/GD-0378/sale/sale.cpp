#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5 + 5;
const int mod = 998244353;

int n, m, ans;
int a[maxn];

int id[maxn], w[maxn], suf[maxn];
bool check() {
	for (int i = 1; i <= n; ++i)
		id[i] = i;
	sort(id + 1, id + n + 1, [&](int x, int y) {
		if (a[x] * w[y] == a[y] * w[x])
			return a[x] > a[y];
		return a[x] * w[y] > a[y] * w[x];
	});
	int tmp = m;
	long long sum = 0;
	for (int i = 1; i <= n; ++i) {
		if (tmp >= w[id[i]]) {
			tmp -= w[id[i]];
			sum += a[id[i]];
		}
	}
	suf[n + 1] = 0;
	for (int i = n; i >= 1; --i)
		suf[i] = max(suf[i + 1], w[id[i]] == 2 ? a[id[i]] : 0);
	long long sum2 = m >= 2 ? suf[1] : 0 .s = 0;
	tmp = m;
	for (int i = 1; i <= n; ++i) {
		tmp -= w[id[i]];
		if (tmp < 0) break;
		s += a[id[i]];
		sum2 = max(sum2, s + (tmp >= 2 ? suf[i + 1] : 0);
	}
	return sum == sum2;
}
void dfs(int nw) {
	if (nw > n) {
		if (check()) ++ans;
		return;
	}
	w[nw] = 1;
	dfs(nw + 1);
	w[nw] = 2;
	dfs(nw + 1);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T;
	scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; ++i)
			scanf("%d", &a[i]);
		ans = 0;
		dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}
