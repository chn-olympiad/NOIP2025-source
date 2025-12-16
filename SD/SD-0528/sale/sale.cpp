#include<bits/stdc++.h>

using namespace std;
int u, T;
const int N = 42;

struct pri{
	int p, a, x;
}w[N], ww[N];
bool cmp(pri a, pri b) {
	if (a.x == b.x) return a.p > b.p;
	return a.x > b.x;
}
int f[2 * N + 10];
int n, m, ans, cnt;
void dfs(int k) {
	if (k == n + 1) {
		memset(f, 0, sizeof f);
		cnt = 0;
		for (int i = 1; i <= n; i ++) {
			w[i] = ww[i];
		}
		sort(w + 1, w + n + 1, cmp);
		int m1 = m;
		for (int i = 1; i <= n; i ++) {//checking
			if (w[i].a <= m1) {
				m1 -= w[i].a;
				cnt += w[i].p;
			}
		}
		for (int i = 1; i <= n; i ++) {
			for (int j = m; j >= w[i].a; j --) {
				f[j] = max(f[j], f[j - w[i].a] + w[i].p);
			}
		}
		if (cnt == f[m]) ans ++;
		return;
	}
	for (int i = 1; i <= 2; i ++) {
		ww[k].a = i;
		ww[k].x = ww[k].p / i;
		dfs(k + 1);
	}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> u >> T;
	while(T --) {
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i ++) {
			cin >> ww[i].p;
			ww[i].p *= 2;
		}
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
