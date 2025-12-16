#include <bits/stdc++.h>
using namespace std;

const int nMax = 101;
vector<int> E[nMax];
int fa[nMax];

int n;
int a[nMax], cnt[nMax][nMax];
int siz[nMax];
int check(int u){
	for(int i = 0; i <= a[u]; i++)
		cnt[u][i] = 0;
	int ans = 0;
	for(int v: E[u]){
		ans += check(v);
		for(int i = 0; i <= a[v]; i++)
			cnt[u][i] += cnt[v][i];
	}
	cnt[u][a[u]] ++;
	for(int i = 0; i <= a[u]; i++){
		if(cnt[u][i] == 0){
			return ans + i;
		}
	}
	return ans + a[u] + 1;
}

int dfs(int idx){
	if(idx > n){
//		for(int i = 1; i < idx; i++) printf("%d ", a[i]);
//		puts("");
		return check(1);
	}
	int ans = 0;
	int u;
	if(idx == 1) u = siz[1];
	else u = a[fa[idx]];
	for(int i = 0; i < u; i++){
		a[idx] = i;
		ans = max(ans, dfs(idx + 1));
	}
	return ans;
}

void dfs1(int u){
	siz[u] = 1;
	for(int v: E[u]){
		dfs1(v);
		siz[u] += siz[v];
	}
}

void solve(){
	int m; scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++)
		E[i].clear(), siz[i] = a[i] = 0;
	for(int i = 2; i <= n; i++){
		scanf("%d", &fa[i]);
		E[fa[i]].push_back(i);
	}
	for(int i = 1; i <= n; i++){
		scanf("%d", &a[i]);
	}
	dfs1(1);
	a[0] = INT_MAX;
	printf("%d\n", dfs(1));
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t; scanf("%d", &t);
	for(int i = 0; i < t; i++) solve();
	return 0;
}
