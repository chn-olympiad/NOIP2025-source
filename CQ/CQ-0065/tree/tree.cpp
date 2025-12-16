#include<bits/stdc++.h>
#define ll long long
#define pii pair<int , int>
using namespace std;
const int MAXN = 1e4 + 5;
int _ , n , m , dp[19][1 << 18] , tmp[1 << 18] , siz[MAXN] , val[MAXN];
bool son[MAXN];
vector<int> E[MAXN];
inline int GetMex(int mask) {
	for (int i = 0 ; i < n ; i ++) {
		if (!((1 << i) & mask)) return i;
	}
	return n;
}
void dfs(int u) {
	siz[u] = 1;
	for (int i = 0 ; i < (1 << n) ; i ++) dp[u][i] = -1e9;
	dp[u][0] = 0;
	for (int v : E[u]) {
		dfs(v);
		for (int i = 0 ; i < (1 << n) ; i ++) tmp[i] = dp[u][i];
		for (int i = 0 ; i < (1 << n) ; i ++) {
			int S = ((1 << n) - 1) ^ i;
			if (__builtin_popcount(i) > siz[u]) continue;
			for (int j = S ; j ; j = (j - 1) & S) {
				tmp[i | j] = max(tmp[i | j] , dp[u][i] + dp[v][j]);
			}
		}
		siz[u] += siz[v];
		for (int i = 0 ; i < (1 << n) ; i ++) dp[u][i] = tmp[i];
	}
	for (int i = 0 ; i < (1 << n) ; i ++) tmp[i] = dp[u][i];
	for (int i = 0 ; i < (1 << n) ; i ++) {
		for (int j = 0 ; j < n ; j ++) {
			tmp[i | (1 << j)] = max(tmp[i | (1 << j)] , dp[u][i]);
		}
	}
	for (int i = 0 ; i < (1 << n) ; i ++) dp[u][i] = tmp[i] + GetMex(i);
	for (int i = 0 ; i < (1 << n) ; i ++) {
		if (__builtin_popcount(i) > siz[u]) continue;
		for (int j = i ; j ; j = (j - 1) & i) dp[u][j] = max(dp[u][j] , dp[u][i]);
		dp[u][0] = max(dp[u][0] , dp[u][i]);
	}
}
void dfs2(int u) {
	siz[u] = 1 , son[u] = 0;
	for (int v : E[u]) {
		dfs2(v);
		siz[u] += siz[v] , son[u] = 1;
	}
}
void solve() {
	cin >> n >> m;
	for (int i = 1 ; i <= n ; i ++) E[i].clear();
	for (int i = 2 , fa ; i <= n ; i ++) {
		cin >> fa;
		E[fa].push_back(i);
	}
	if (m == 2) {
		dfs2(1);
		int sm = 0;
		priority_queue<pii> q;
		for (int v : E[1]) q.push({siz[v] , v});
		int Max = q.top().first;
		while(!q.empty()) {
			int u = q.top().second; q.pop();
			sm += siz[u] , sm += son[u];
		}
		sm += (Max + 1);
		cout << sm << '\n';
		return;
	}
	dfs(1);
	int ans = 0;
	for (int i = 0 ; i < (1 << n) ; i ++) ans = max(ans , dp[1][i]); 
	cout << ans << '\n';
}
int main() {
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr) , cout.tie(nullptr);
	cin >> _;
	while(_ --) solve();
	return 0;
}

