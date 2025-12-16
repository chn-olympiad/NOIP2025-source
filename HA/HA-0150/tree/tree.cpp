#include <iostream>
#include <algorithm>
#include <cstring>

using  namespace  std;

const  int  N = 400;

int T, n, m;
int ans;
int mx[N], depth[N], p[N];
int h[N], e[N << 1], ne[N << 1], idx;

void add(int a, int b) {
	e[idx] = b, ne[idx] = h[a], h[a] = idx ++;
}

void dfs(int u, int fa)
{
	for(int i = h[u]; i != -1; i = ne[i]) {
		int j = e[i];
		if(j == fa) continue;
		depth[j] = depth[u] + 1;
		dfs(j, u);
	}
}

void dfs1(int u, int fa, int dpest, int d, int loc) { 
	if(depth[u] == dpest) {
		if(p[u] == p[loc]) {
			mx[u] = d ++;
			loc = u;
		} else {
			d = 0, loc = u;
			mx[u] = d ++;
		}
		return ;
	}
	for(int i = h[u]; i != -1; i = ne[i]) {
		int j = e[i];
		if(j == fa) continue;
		dfs(j, u);
		mx[u] = max(mx[u], mx[j] + 1);
	}
} 

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	cin >> T;
	while(T --) {
		memset(h, -1, sizeof h);
		idx = 0;

		cin >> n >> m;
		for(int i = 2; i <= n; i ++) {
			cin >> p[i];
			add(i, p[i]);
			add(p[i], i);
		}
		
		depth[1] = 0;
		dfs(1, -1);
		
		int dpset = 0;
		for(int i = 1; i <= n; i ++) {
			dpset = max(dpset, depth[i]);
		}
		int d = 0;
		dfs1(1, -1, dpset, d, 0);
		
		for(int i = 1; i <= n; i ++) {
			cout << i << " " << mx[i] << "\n";
		}
	}
	return 0;
}
