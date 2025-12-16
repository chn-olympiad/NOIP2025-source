#include<bits/stdc++.h>

using namespace std;

const int N = 15;

int ans, n, m, t, p[N], a[N];

bool vis[N][N];

__inline__ void check() {
	int w = 0;

	for(int i = n; i >= 1; i --) {
		// cout << i << ' ' << a[i] << endl;
		vis[i][a[i]] = 1;

		for(int j = 0; vis[i][j]; j ++) {
			w ++;
		}

		for(int j = 0; j < n; j ++) {
			vis[p[i]][j] |= vis[i][j];
		}
	}

	for(int i = 1; i <= n; i ++) {
		for(int j = 0; j < n; j ++) {
			vis[i][j] = 0;
		}
	}

	ans = max(ans, w);
}

void dfs(int x) {
	// cout << x << endl;
	if(x > n) {
		check();
		return;
	}

	for(int i = 0; i < n; i ++) {
		a[x] = i;
		dfs(x + 1);
		// cout << i << ' ';
	}
	// cout << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> t;

	while(t --) {
		cin >> n >> m;
		ans = 0;

		for(int i = 2; i <= n; i ++) {
			cin >> p[i];
		}

		dfs(1);
		cout << ans << '\n';
	}

	return 0;
}