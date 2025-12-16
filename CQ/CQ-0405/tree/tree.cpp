#include <bits/stdc++.h>
using namespace std;
const int N = 8008;

int n, m, dd[N], w[N], ans = -1, sm, as;
vector<int> g[N];

bool vis[N];
void ss(int u, int fa) {
	vis[w[u]] = 1;
	for(int v : g[u]) {
		if(vis[v] || v == fa) continue;
//		vis[v] = 1;
		ss(v, u);
	}
}
void dfs(int x) {
	if(x == n+1) {
//		if(w[1]!=4||w[2]!=3||w[3]!=1||w[4]!=0||w[5]!=1||w[6]!=2||w[7]!=0)return ;
		sm = 0;
		for(int i=1; i<=n; i++) {
			memset(vis, 0, sizeof vis);
			ss(i, 0);
			for(int i=0; i<=n; i++)
				if(!vis[i]) {
					as = i;
					break;
				}
			sm += as;
		}
		ans = ans>sm?ans:sm;
//		cout<<sm<<endl;
//		if(sm == 12) {
//			for(int i=1; i<=n; i++)
//				cout<<w[i]<<' ';
//			cout<<endl;
//		}
		return ;
	}
	for(int i=0; i<=n; i++) {
		w[x] = i;
		dfs(x+1);
	}
}

void sol() {
	scanf("%d%d", &n, &m);
	for(int i=1; i<=n; i++)
		g[i].clear();
	for(int i=2, v; i<=n; i++) {
		scanf("%d", &v);
		dd[v]++;
		g[v].push_back(i);
//		g[i].push_back(v);
	}
	dfs(1);
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T);
	while(T--) sol();
	return 0;
}
