#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <set>
using namespace std;

typedef long long ll;

const int N = 16010;

int T;
int n, m;
int e[N], ne[N], h[N], idx;
int siz[N];
int a[N];

set<int> s[N];

void add(int x, int y) {
	e[++idx] = y;
	ne[idx] = h[x];
	h[x] = idx;
}

ll res;
void dfs(int u, int fa) {
	s[u].insert(a[u]);
	for(int i = h[u]; i; i = ne[i]) {
		int v = e[i];
		if(v == fa) continue;
		dfs(v, u);
		for(int x : s[v]) {
			s[u].insert(x);
		}
		s[v].clear();
	}
	int lst = -1, flag = 1;
	for(int x : s[u]) {
		if(x != lst + 1) {
			res += lst + 1;
			flag = 0;
			break;
		}
		lst = x;
	}
	if(flag) res += lst + 1; 
}

void dfs2(int u, int fa) {
	siz[u] = 1; 
	for(int i = h[u]; i; i = ne[i]) {
		int v = e[i];
		if(v == fa) continue;
		dfs2(v, u);
		siz[u] += siz[v];
	}
}

ll ans;
void dfs1(int id) {
	if(id == n + 1) {
		s[1].clear();
		res = 0;
		dfs(1, 0);
		ans = max(ans, res);
		return;
	}
	for(int i = 0; i <= siz[id] + 1; i++) {
		a[id] = i;
		dfs1(id + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	scanf("%d", &T);
	while(T--) {
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) h[i] = 0;
		idx = 0;
		for(int i = 2; i <= n; i++) {
			int x;
			scanf("%d", &x);
			add(x, i);
		}
		
		if(n <= 7) {
			dfs2(1, 0);
			ans = 0;
			dfs1(1);
			printf("%lld\n", ans);
		} 
	}
	
	return 0;
}
