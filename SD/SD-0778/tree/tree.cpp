#include <bits/stdc++.h>
using namespace std;
int T; 
int n,m;
int fa[10],a[10],ans[10],Ans = 0;
vector<int> son[10];

void solve(int u) {
	for (auto v : son[u]) {
		solve(v);
		ans[u] += ans[v];
	}
	int maxx = 0;
	for (auto v : son[u]) {
		maxx = max(maxx,ans[v]);	
		ans[u] += maxx; 
	}
}

void dfs(int x) {
	if (x > n) {
		memset(ans,0,sizeof ans);
		solve(1);
		Ans = max(Ans,ans[1]);
		return ;
	}
	for (int i = 0;i <= n-1;i ++) {
		a[x] = i;
		dfs(x+1);
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while (T --) {
		Ans = 0;
		scanf("%d%d",&n,&m);
		for (int i = 2;i <= n;i ++) {
			scanf("%d",&fa[i]);
			son[fa[i]].push_back(i);
		}
		dfs(1);
		printf("%d\n",Ans);
	}
	return 0;
}

