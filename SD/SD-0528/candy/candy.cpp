#include<bits/stdc++.h>

using namespace std;
const int N = 1e4 + 10;
int f[N];
int n, m, x, y, s;
int w[N], v[N], ww[N], vv[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) {
		cin >> x >> y;
		w[s] = x + y;
		ww[s ++] = x;
	}
	for (int i = 0; i < s; i ++) {
		for (int j = w[i]; j <= m; j ++) {
			f[j] = max(f[j], f[j - w[i]] + 2);
		}
	}
	for (int i = 0; i < s; i ++) {
		for (int j = m; j >= ww[i]; j --) {
			f[j] = max(f[j], f[j - ww[i]] + 1);
		}
	}
	cout << f[m];
	return 0;
}
