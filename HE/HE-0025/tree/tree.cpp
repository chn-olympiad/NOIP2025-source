#include<bits/stdc++.h> 
using namespace std;
#define ll long long 
const int maxn = 8e3 + 5;
ll f[maxn][maxn];
struct edge {
	int to, next;
} g[maxn << 1];
int head[maxn], siz[maxn], tot;

void dfs(ll u) {
	siz[u] = 1;
	for (int i = head[u]; i; i = g[i].next) {
		int v = g[i].to;
		dfs(v);
		siz[u] += siz[v];
		for (int j = 1; j <= siz[u]; ++j) {
			f[u][j] += f[v][j - 1];
		}
	}
	for (int i = 0; i < siz[u]; ++i) {
		f[u][i] += i + 1;
	}
}

void add(int u, int v) {
	g[++tot].to = v;
	g[tot].next = head[u];
	head[u] = tot;
}


void coder() {
	int T;
	cin >> T;
	while(T--) {
		int n, m;
		cin >> n >> m;
		for (int i = 2; i <= n; ++i) {
			int fa;
			cin >> fa;
			add(fa, i);
		}
		if (m == 1) {
			cout << n + 1 << '\n';
			continue;
		}
		if (m == n - 1) {
			ll ans = 0;
			for (int i = 1; i <= n; ++i) {
				ans += i;
			}
			cout << ans << '\n';
			continue;
		}
		dfs(1);
		ll ans = 0;
		for (int i = 0; i <= n; ++i) {
			ans = max(ans, f[1][i]);
		}
		cout << ans << '\n';
		tot = 0;
		for (int i = 1; i <= n; ++i) {
			head[i] = 0;
		} 
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	coder();
	
	return 0;
}



