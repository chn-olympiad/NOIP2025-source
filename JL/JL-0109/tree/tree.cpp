#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N = 8010;

int n, m, T, ccnt, ans, cnt;
vector<int> e[N];
bool f[1010][1010];
int a[N];

void Dfs1(int u) {
	for (int i = 0; i <= n; i++) f[u][i] = 0;
	f[u][a[u]] = 1;
	for (int v : e[u]) {
		Dfs1(v);
		for (int i = 0; i <= n; i++) f[u][i] |= f[v][i];
	}
}

int Get(int x) {
	for (int i = 0; i <= n + 1; i++) {
		if (!f[x][i]) return i;
	}
}

void Dfs(int x) {
	if (cnt > ccnt) return;
	if (x == 0) {
		cnt++;
		Dfs1(1);
		int res = 0;
		for (int i = 1; i <= n; i++) {
			res += Get(i);
		}
		ans = max(ans, res); return;
	}
	for (int i = 0; i <= n; i++) {
		a[x] = i, Dfs(x - 1);
		if (cnt > ccnt) return;
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> m; int x;
		ans = 0, cnt = 0;
		for (int i = 1; i <= n; i++) e[i].clear();
		for (int i = 2; i <= n; i++) {
			cin >> x; e[x].push_back(i);
		} 
		if (n <= 5) ccnt = 1500000;
		else ccnt = 150000;
		Dfs(n);
		cout << ans << "\n";
		
	}
	return 0;
}
