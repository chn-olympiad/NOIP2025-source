#include<bits/stdc++.h>
using namespace std;
const int N = 8e3 + 10;
typedef long long LL;

struct Edge{
	int to, d;
};
vector<Edge>G[N];

int n, m, t, fa[N], dep[N], f[N];
LL ans;
void dfs(int u){
	for(Edge node : G[u]){
		int v = node.to;
		dfs(v);
	}
	if(G[u].size() == 0){
		f[u] = f[fa[u]] + 1;
		if(f[u] == 0) ans++;
		f[fa[u]] = f[u];
	}
	else{
		if(f[fa[u]] <= f[u]) f[u]++, ans += f[u] + 1;
		else{
			ans += f[u] + 1;
			f[u] = f[fa[u]] + 1;
		}
		f[fa[u]] = f[u];
	}
}

bool cmp1(Edge a, Edge b){
	return a.d > b.d;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		for(int i = 0; i <= n; i++) f[i] = -1;
		memset(dep, 0, sizeof(dep));
		for(int i = 2; i <= n; i++){
			int p;
			cin >> p;
			dep[i] = dep[p] + 1;
			fa[i] = p;
			G[p].push_back({i, dep[i]});
		}
		for(int i = 1; i <= n; i++){
			sort(G[i].begin(), G[i].end(), cmp1);
		}
		dfs(1);
		cout << ans << "\n";
		for(int i = 1; i <= n; i++){
			G[i].clear();
		}
	}
	
} 
