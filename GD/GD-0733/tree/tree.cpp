#include <bits/stdc++.h>
using namespace std;
const int NN = 8010;
vector<int> G[NN];
int sz[NN];
using LL = long long;
LL d[NN];
void dfs(int u, int fa) {
	sz[u] = 1;
	for(auto v : G[u]) {
		dfs(v, u);
		sz[u] += sz[v];
	}
}
struct Node {
	int id, d;
	bool friend operator < (const Node &a, const Node &b)
	  { return a.d > b.d; }
};
int lastn;
int solve() {
	for(int i = 0; i <= lastn; i ++) G[i].clear();
	int n, m; cin >> n >> m; lastn = n;
	for(int i = 2, fa; i <= n and cin >> fa; i ++) G[fa].push_back(i);
	dfs(1, 0);
	priority_queue<Node> q;
	q.push({1, sz[1]});
	LL num = n;
	while(!q.empty()) {
		Node u = q.top(); q.pop();
		d[u.id] = -- num;
		for(auto v : G[u.id]) q.push({v, sz[v]});
	}
	LL ans = 0ll;
	for(int i = 1; i <= n; i ++)
	  if(d[i] < sz[i]) ans += (d[i] + 1ll);
	return ans;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int T; cin >> T;
	while(T --) cout << solve() << '\n';
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
