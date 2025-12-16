#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#define fi first
#define se second
#define ll long long
using namespace std;

inline int rd() {
	int x = 0, w = 1;
	char c = getchar();
	while(c < 48 || c > 57) {
		if(c == 45) w = -1;
		c = getchar();
	}
	while(c >= 48 && c <= 57) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * w;
}

const int N = 8010;
vector <int> g[N];
int n, dep[N], h, fa[N], ans;
bool vis[N], fd;

void dfs(int u, int FA) {
	dep[u] = dep[FA] + 1;
	if(dep[u] == h) {
		if(!fd) {
			int tmp = u;
			while(tmp != 0) {
				vis[tmp] = 1;
				tmp = fa[tmp];
			} 
			fd = 1;	
		}
		return;
	}
	for(int &v : g[u]) {
		dfs(v, u);
	}
}

void dfs1(int u, int cnt) {
	if(!vis[u]) {
		vis[u] = 1; ans += cnt;
	}
	
	for(int &v : g[u]) {
		dfs1(v, cnt + (vis[u]));
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = rd(); 
	while(T --) {
		n = rd(), h = rd();
		
		for(int i = 0; i <= n + 1; i ++) vis[i] = dep[i] = fa[i] = 0, g[i].clear();
		ans = (1 + h + 1) * (h + 1) / 2;
		dep[0] = -1; fd = 0;
		
		for(int i = 2; i <= n; i ++) {
			int x = rd();
			g[x].push_back(i);
			fa[i] = x;
		}
		dfs(1, 0);
//		for(int i = 1; i <= n; i ++) cout << vis[i] << " "; cout << "\n";
		dfs1(1, 0);
		cout << ans << '\n';
	}
	return 0;
}

