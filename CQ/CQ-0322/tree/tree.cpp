#include <bits/stdc++.h>


using namespace std;

const int N = 8005;
int n, m;
vector<int> g[N];
int w[N];
int ans = 0;
bitset<15> b[15];
int G(int u) {
	b[u].set(w[u]);
	
	int sum = 0;
	for(auto v : g[u]) {
		sum += G(v);
		
		b[u] |= b[v];
	}
	for(int i = 0; i <= 8; ++i) {
		if(b[u][i] == 0) {
			sum += i;
			break;
		}
	}
	return sum;
}
void dfs(int p) {
	if(p == n + 1) {
		for(int i = 1; i <= 7; ++i) {
			for(int j = 0; j <= 8; ++j) b[i][j] = 0;
		}
		ans = max(ans, G(1));
		return ;
	}
	for(int i = 0; i <= 7; ++i) {
		w[p] = i;
		dfs(p + 1);
		w[p] = 0;
	}
}
inline void solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) g[i].clear();
	for(int i = 2; i <= n; ++i) {
		int fa; cin >> fa;
		g[fa].push_back(i);
	}
	dfs(1);
	cout << ans << "\n";
	return ;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T = 1;
	cin >> T;
	while(T--) solve();
	return 0;
} 
