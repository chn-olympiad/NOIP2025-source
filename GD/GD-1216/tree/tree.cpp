#include <iostream>
#include <cstring>
#include <vector>
#define rep(i, j, k) for(int i = j; i <= k; i++)
#define rop(i, j, k) for(int i = j; i >= k; i--)
#define ll long long
#define big __int128
using namespace std;
const int N = 8005;
int t, dep[N], h[N], val[N], vis[N];
vector<int> g[N];
inline void dfs(int u, int fat)
{
	dep[u] = dep[fat] + 1;
	for(int i = 0; i < g[u].size(); i++){
		int v = g[u][i];
		dfs(v, u);
		h[u] = max(h[v] + 1, h[u]);
	}
}
inline void dfs2(int u, int fat)
{
	if(!vis[h[u]]){
		vis[h[u]] = 1;
		val[u] = h[u];
	}
	else val[u] = h[u] - 1;
	for(int i = 0; i < g[u].size(); i++){
		int v = g[u][i];
		dfs2(v, u);
	} 
}
inline void find(int u)
{
	vis[val[u]] = 1;
	for(int i = 0; i < g[u].size(); i++){
		int v = g[u][i];
		find(v);
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		rep(i, 0, N - 2) g[i].clear(), h[i] = 1;
		memset(vis, 0, sizeof vis);
		memset(val, 0, sizeof val);
		//clean
		int n, m;
		cin >> n >> m;
		rep(i, 2, n){
			int fat;
			cin >> fat;
			g[fat].push_back(i);
		}
		dfs(1, 0);
		dfs2(1, 0);
		ll res = 0;
		rep(i, 1, n){
			memset(vis, 0, sizeof vis);
			find(i);
			rep(j, 0, n)
				if(!vis[j]){res += j; break;}
		}
		cout << res << "\n";
	}
	return 0;
}
// fc tree5.out tree5.ans
