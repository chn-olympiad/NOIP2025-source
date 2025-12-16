#include<bits/stdc++.h>
using namespace std;

//_________________________________________________________________________________________________________________________________________
const int N = 8009;
vector<int> g[N];
int p[N], dep[N], h, cnt[N];
int T, n, m;

void dfs(int u, int fa){
	dep[u] = dep[fa] + 1;
	cnt[dep[u]]++;
	h = max(h, dep[u]);
	for(int v : g[u]){
		dfs(v, u);
	}
}

void doit(){
	scanf("%d%d", &n ,&m);
	m++, h = 0;
	memset(dep, 0, sizeof(dep));
	memset(cnt, 0, sizeof(cnt));
	
	for(int i = 1; i <= n; i++) g[i].clear();
	for(int i = 2; i <= n; i++){
		scanf("%d", &p[i]);
		g[p[i]].push_back(i);
	}
	dfs(1, 0);
	
	int ans = 0;
	int mx = 0;
	for(int i = 1; i <= n; i++){
		if(p[i] == 1){
			if(g[i].size() != 0){
				ans += g[i].size() + 2;
				mx = max(mx, (int)g[i].size() + 2);
			}
			else{
				ans++;
				mx = max(mx, 2);
			}
		}
	}
	ans += mx;
	printf("%d\n", ans);
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--){
		doit();
	}
	return 0;
}

