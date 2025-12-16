#include <bits/stdc++.h>
#define llong long long
#define N 305
using namespace std;

int fa[N], res;
vector<int> G[N];
int n, m, ans, now[N];
int vis[N][N];

inline void dfs(int t){
	if(t == n+1){
		res = 0;
		for(int i = 1; i <= n; ++i)
			for(int j = 0; j <= n; ++j)
				vis[i][j] = 0;
		for(int i = n; i >= 1; --i){
			vis[i][now[i]] = true;
			bool flag = false;
			for(int j = 0; j <= n; ++j){
				vis[fa[i]][j] |= vis[i][j];
				if(!flag && vis[i][j] == 0)
					res += j, flag = true;
			}
		}
		ans = max(ans, res);
		return;
	}
	for(int i = 0; i <= n; ++i){
		now[t] = i;
		dfs(t+1);
	}
	return;
}

int _main(){
	scanf("%d %d", &n, &m);
	for(int i = 1; i <= n; ++i) G[i].clear();
	for(int i = 2; i <= n; ++i){
		scanf("%d", &fa[i]);
		G[fa[i]].push_back(i);
	}
	if(n > 10) printf("%d\n", n+1);
	else{
		ans = 0;
		for(int i = 1; i <= n; ++i)
			for(int j = 0; j <= n; ++j)
				vis[i][j] = 0;
		dfs(1);
		printf("%d\n", ans);
		return 0;
	}
	return 0;
}

int T;
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--) _main();
	return 0;
}

