#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5; 
int T;
int n, m;
int h[N], ne[N], e[N], idx;
int v[N];
int ans;
void add(int u, int v) {
	e[idx] = v, ne[idx] = h[u], h[u] = idx++;
}
bool vis[200];
int dep[N];
int f[N];
void ddfs(int u, int fa) {
	if (u != 1) dep[u] = dep[fa] + 1;
	for (int i = h[u]; ~i; i = ne[i]) {
		int j = e[i];
		if (j == fa) continue;
		ddfs(j, u);
	}
}
void work(int u, int fa) {
	vis[v[u]] = true;
	if (v[u] == 5) cout << u << endl;
//	for (int i = 1; i <= n; i++) {
//		cout << vis[i] << ' ';
//	}
//	cout << endl;
	for (int i = h[u]; ~i; i = ne[i]) {
		int j = e[i];
		if (j == fa) continue;
//		if (dep[u] >= dep[j]) continue;
		vis[j] = true;
		work(j, u);
	}
}
int solve() {
	int sum = 0;
	for (int i = 1; i <= n; i++) {
//		sum = 0;
		memset(vis, 0, sizeof vis);
		work(i, 0);
//		cout << i << ":" << endl;
//		for (int i = 0; i < n; i++) {
//			cout << vis[i] << ' ';
//		}
//		cout << endl;
		for (int i = 0; i < n; i++) {
			if (vis[i] == 0) {
				sum += i;
				break;
			}
		}
//		cout << sum << endl;
	}
	return sum;
}
void dfs(int sum) {
	if (sum >= n) {
//		for (int i = 1; i <= n; i++) cout << v[i] << ' ';
//		cout << endl;
		ans = max(ans, solve());
		return;
	}
	for (int i = 0; i < n; i++) {
		v[sum + 1] = i;
		dfs(sum + 1);
//		v[sum + 1] = 0;
	}
}
int main() {
	memset(h, -1, sizeof h);
	cin >> T;
	while (T--) {
		idx = 0;
		cin >> n >> m;
		for (int i = 2; i <= n; i++) {
			int p;
			cin >> p;
			f[i] = p;
			add(p, i), add(i, p); 
		}
		dfs(0);
		cout << ans << endl;
	}
//	v[1] = 3, v[2] = 2, v[5] = 1;
//	cout << solve() << endl;
	return 0;
}
/*
1
5 2
1 1 2 2
*/
