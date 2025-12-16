#include<bits/stdc++.h>
using namespace std;
#define N 1005
#define int long long
#define P 998244353
struct node {
	double x;
	int b;
} b[N], cc[N];
int c, T, n, m, a[N], res, d;
bool cmp(int a, int b) {
	return a < b;
}
bool ccc(node a, node b) {
	if (a.x == b.x) return a.b > b.b;
	return a.x > b.x;
}
void dfs(int x) {
	if (x > n) {
		for (int i = 1; i <= n; i++) b[i] = cc[i];
		sort(b + 1, b + n + 1, ccc);
		int a1 = 0, a2 = 0, k = 0;
		for (int i = 1; i <= n; i++) {
			if (k + b[i].b > m) continue;
			k += b[i].b;
			a1 += b[i].x * b[i].b;
		}
		int f[15] = {};
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= b[i].b; j--) {
				f[j] = max(f[j], (int)(f[j - b[i].b] + (b[i].x * b[i].b)));
				a2 = max(a2, f[j]);
			}
		if (a1 != a2) d++;
		return;
	}
	cc[x] = {a[x], 1};
	dfs(x + 1);
	cc[x] = {a[x] / 2.0, 2};
	dfs(x + 1);
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		res = 1;
		d = 0;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		sort(a + 1, a + n + 1, cmp);
		for (int i = 1; i <= n; i++) res = (res * 2) % P;
		if (n <= 10) {
			dfs(1);
			cout << res - d << "\n";
		}
		else if (m == 2) {
			
		}
		else if (m == 2 * n - 1) {
			cout << res << "\n";
		}
		else if (m == 2 * n - 2) {
			if (a[2] / 2 < a[1] && a[1] != a[2]) d++;
			cout << (res - d + P) % P << "\n";
		}
		else {
			bool flag = 1;
			for (int i = 2; i <= n; i++)
				if (a[i] != a[i - 1]) flag = 0;
			if (flag) {
				cout << res << "\n";
			}
			else {
			}
		}
	}
	return 0;
}