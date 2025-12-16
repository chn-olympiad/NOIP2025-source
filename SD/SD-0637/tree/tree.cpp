#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e6 + 5;

int T, n, m;

int f[25][1 << 18], t[1 << 18];

vector <int> g[N];

int Get (int x) {
    int i = 0;
	while (x >> i & 1) ++ i;
	return i;	
}

void dfs (int u, int fa) {
	for (int i = 0; i < n; ++ i ) f[u][1 << i] = 0;
	for (int v : g[u]) {
		if (v == fa) continue;
		dfs (v, u); 
		for (int j = 0; j < (1 << n); ++ j ) t[j] = -1e18;
		for (int j = 0; j < (1 << n); ++ j )
		    for (int k = 0; k < (1 << n); ++ k )
		        t[j | k] = max(t[j | k], f[u][j] + f[v][k] + Get(k));
		
		for (int j = 0; j < (1 << n); ++ j ) f[u][j] = max(f[u][j], t[j]);
	}
	
	return;
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld", &T);
	while (T -- ) {
		scanf("%lld%lld", &n, &m);
		for (int i = 1; i <= n; ++ i ) g[i].clear();
		for (int i = 2, fa; i <= n; ++ i ) {
			scanf("%lld", &fa);
			g[fa].push_back(i);
		}
		memset(f, -0x3f, sizeof(f));
	    dfs (1, 0);
	    int ans = 0;
	    for (int i = 0; i < (1 << n); ++ i ) {
	    	ans = max(ans, f[1][i] + Get(i));
		}
		printf("%lld\n", ans);
	}
	return 0;
} 
