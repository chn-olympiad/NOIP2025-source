#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 11, M = 998244353;
int n, m;
struct Node{
	int v, w;
} can[N];
int f[N][2 * N];

bool cmp(Node a, Node b) {
	double x = (double)a.v / (double)a.w;
	double y = (double)b.v / (double)b.w;
	if (x == y) {
		if (a.v == b.v) return true;
		return a.v > b.v;
	}
	return x > y;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c, T; cin >> c >> T;
	while(T--) {
		int ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i ++) {
			cin >> can[i].v;
		}
		for (int i = 0; i <= n; i ++) {
			for (int j = 0; j <= m; j ++) {
				f[i][j] = 0;
			}
		}
		for (int k = 0; k < (1 << n); k ++) {
			for (int i = 0; i < n; i ++) {
				if ((k >> i) & 1) can[n - i].w = 1;
				else can[n - i].w = 2;
			}
			sort(can + 1, can + n + 1, cmp);
			int res = 0, t = m;
			for (int i = 1; i <= n; i ++) {
				if (t - can[i].w >= 0) {
					t -= can[i].w;
					res = (res + can[i].v) % M;
				}
			}
			for (int i = 1; i <= n; i ++) {
				for (int j = can[i].w; j <= m; j ++) {
					f[i][j] = max(f[i - 1][j], f[i - 1][j - can[i].w] + can[i].v);
				}
			}
			if (res == f[n][m]) ans++;
			ans %= M;
		}
		cout << ans << '\n';
	} 
	
	return 0;
}
