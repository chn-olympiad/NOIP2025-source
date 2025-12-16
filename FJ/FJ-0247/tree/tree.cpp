#include <bits/stdc++.h>
using namespace std;

const int N = 8005;

int T, n, m, p[N], cnt, siz[N], dfn[N], ans;
vector <int> G[N];

struct node{
	int id, siz;
};

vector <node> G2[N];

bool cmp(node a, node b){
	return a.siz > b.siz;
}

void dfs1(int u){
	siz[u] = 1;
	for(int i = 0; i < G[u].size(); ++i){
		int v = G[u][i];
		dfs1(v);
		siz[u] += siz[v];
	}
}

void dfs2(int u){
	for(int i = 0; i < G2[u].size(); ++i){
		int v = G2[u][i].id;
		dfs2(v);
	}
	dfn[u] = ++cnt;
}

int dfs3(int u){
	int minn = 0;
	for(int i = 0; i < G[u].size(); ++i){
		int v = G[u][i];
		minn = max(minn, dfs3(v));
	}
	minn = max(minn, dfn[u]);
	ans += minn + 1;
	return minn;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--){
		cnt = -1; ans = 0;
		for(int i = 1; i <= n; ++i){
			G[i].clear();
			G2[i].clear();
		}
		scanf("%d%d", &n, &m);
		for(int i = 2; i < n; ++i){
			scanf("%d", &p[i]);
			G[p[i]].push_back(i);
		}
		if(m == 1){
			printf("%d\n", n + 1);
			continue;
		}
		dfs1(1);
		for(int i = 2; i <= n; ++i){
			G2[p[i]].push_back({i, siz[i]});
		}
		for(int i = 1; i <= n; ++i){
			sort(G2[i].begin(), G2[i].end(), cmp);
		}
		dfs2(1);
		dfs3(1);
		printf("%d\n", ans);
	}
	return 0;
}
