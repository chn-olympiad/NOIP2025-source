#include <bits/stdc++.h>

using namespace std;

inline int rd() {
	int x = 0, w = 1;
	char ch = 0;
	while (ch < '0' || ch > '9') {
		if (ch == '-')
			w = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch - '0');
		ch = getchar();
	}
	return x * w;
} 

#define maxn 8005

int t, n, m, p[maxn];

struct node {
	int to, nxt;
} e[maxn << 1];

int head[maxn], cnt = 0;

void add(int x, int y) {
	++cnt;
	e[cnt] = (node){y, head[x]};
	head[x] = cnt;
	return;
}

namespace sub1 {
	int v[maxn];
	
	int ans = 0;
	
	vector<int> con[maxn];
	
	void dfs2(int u, int f) {
		con[u].emplace_back(u);
		for (int i = head[u]; i; i = e[i].nxt) {
			int to = e[i].to;
			if (to == f)
				continue;
			dfs2(to, u);
			for (int j : con[to])
				con[u].emplace_back(j);
		}
	}
	
	int vis[100];
	
	int F(int u) {
		for (int i = 0; i <= n + 1; ++i)
			vis[i] = 0;
		for (int i : con[u])
			vis[v[i]] = 1;
		for (int i = 0; i <= n + 1; ++i)
			if (!vis[i])
				return i;
	}
	
	void dfs1(int u) {
		if (u > n) {
			int res = 0;
			for (int i = 1; i <= n; ++i)
				res += F(i);
			ans = max(ans, res);
			return;
		}
		for (int i = 0; i <= n - 1; ++i) {
			v[u] = i;
			dfs1(u + 1);
			v[u] = 0;
		}
	}
	
	void sol() {
		ans = 0;
		memset(head, 0, sizeof head);
		cnt = 0;
		for (int i = 2; i <= n; ++i) {
			add(i, p[i]);
			add(p[i], i);
			con[i].clear();
		}
		dfs2(1, 0);
		dfs1(1);
		printf("%d\n", ans);
		return;
	}
}

using ll = long long;

namespace sub2 {
	int dep[maxn], vis[maxn], maxx = 0;
	
	ll ans = 0;
	
	void dfs1(int u, int f) {
		dep[u] = dep[f] + 1;
		maxx = max(maxx, dep[u]);
		int fl = 0;
		for (int i = head[u]; i; i = e[i].nxt) {
			int to = e[i].to;
			if (to == f)
				continue;
			dfs1(to, u);
			fl = 1;
		}
		if (u != 1 && fl)
			ans += 2;
		else if (u != 1 && !fl)
			ans += 1;
	}
	
	void sol() {
		maxx = 0;
		ans = 0;
		memset(head, 0, sizeof head);
		cnt = 0;
		for (int i = 2; i <= n; ++i) {
			add(i, p[i]);
			add(p[i], i);
		}
		dep[0] = -1;
		dfs1(1, 0);
		ans += maxx + 1;
		printf("%lld\n", ans);
		return;
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t = rd();
	while (t--) {
		n = rd();
		m = rd();
		for (int i = 2; i <= n; ++i) 
			p[i] = rd();
		if (n <= 7)
			sub1 :: sol();
		else if (m == 2)
			sub2 :: sol();
	}
	return 0;
} 
