#include <bits/stdc++.h>
using namespace std;

int t;
int n,m,ans;
int f[8011],sz[8011];
vector <int> p[8011];

void dfs(int u) {
	int cnt = 0,ma = 0;
	sz[u] = 1;
	for(int v : p[u]) {
		dfs(v);
		sz[u] += sz[v];
	}
	f[u] = sz[u] - 1;
}

void count(int u) {
	ans += f[u] + 1;
	int ma = 0;
	for(int v : p[u])
		ma = max(ma,f[v]);
	for(int v : p[u]) {
		if (ma == f[v]) {
			count(v);
			return ;
		}
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while (t--) {
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			p[i].clear();
		for(int i=2;i<=n;i++) {
			int x;
			scanf("%d",&x);
			p[x].push_back(i);
		}
		dfs(1);
		ans = 0;
		count(1);
		printf("%lld\n",ans);
	}
	return 0;
}
