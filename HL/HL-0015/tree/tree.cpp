# include <bits/stdc++.h>
using namespace std;
const int N = 8e4 + 7;
struct edge {
	int nxt, v;
}e[N << 1];
int h[N], cnt;
inline void add_edge(int u, int v) {
	e[++cnt].nxt = h[u]; e[cnt].v = v;
	h[u] = cnt;
}
int T, n, m;
int fa[N]; int size[N];
inline int dfs(int u, int d) {
	if ( d == 0 ) {
		int ans = 0;
		int tmp = 0;
		for ( int i = h[u]; i; i = e[i].nxt) {
			int v = e[i].v;
		//	cout << "v : " << v << "\n";
			ans = max(ans, dfs(v, 1));
			tmp += size[v] + (size[v] > 1 ? 1 : 0);
		}
	//	cout << tmp << " " << ans << " qwq\n";
		return tmp + ans + 1;
	}
	if ( d == 1 ) {
		for ( int i = h[u]; i; i = e[i].nxt ) size[u] ++;
		size[u] ++;
	//	cout << u << " " << size[u] << "\n";
		return size[u];
	}
	return 0;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> T;
	while ( T -- ) {
		cin >> n >> m;
		for ( int i = 1; i <= n; i ++ ) size[i] = 0, h[i] = 0;
		for ( int i = 2; i <= n; i ++ )
			cin >> fa[i];
		for ( int i = 2; i <= n; i ++ ) add_edge(fa[i], i);
	
			cout << dfs(1, 0) << "\n";
	}
	
	return 0;
}