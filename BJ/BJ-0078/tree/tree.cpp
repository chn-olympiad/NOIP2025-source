#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 8005;

int t, n, m, res, ans, node;
int lg2[MAXN], a[MAXN], typ[MAXN];
vector <int> G[MAXN];

void clear(){
	for (int i=1; i<=n; i++) G[i].clear();
	ans = 0;
}

void init(int n){
	lg2[1] = 0; lg2[2] = 1;
	for (int i=3; i<=n; i++) lg2[i] = lg2[i/2]+1;
}

int lowbit(int x){
	return x & -x;
}

void dfs2(int node, int fa){
	typ[node] = (1<<a[node]);
	for (int i=0; i<G[node].size(); i++){
		int u = node, v = G[node][i];
		if (v == fa) continue; dfs2(v, u);
		typ[u] |= typ[v];
	}
	int mask = (1<<8)-1;
	res += lg2[lowbit(mask-typ[node])];
}

void upd(){
	for (int i=1; i<=n; i++) typ[i] = 0;
	res = 0; dfs2(1, 1);
	ans = max(ans, res);
}

void dfs(int step){
	if (step == n+1){ upd(); return; }
	for (int i=0; i<n; i++){
		a[step] = i;
		dfs(step+1);
		a[step] = 0;
	}	
}

int main(){
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	init(1024);
	while (t--){
		scanf("%d%d", &n, &m); clear();
		for (int i=2; i<=n; i++){
			scanf("%d", &node);
			G[i].push_back(node);
			G[node].push_back(i);
		} dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}