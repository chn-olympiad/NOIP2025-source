#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll N = 1e4 + 10, mod = 998244353;

int read() {
	char c = getchar(); ll x = 0, s = 1;
	while(!isdigit(c)) {if(c == '-') s = -1; c = getchar();}
	while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return s * x;
}

int head[N], to[N], nxt[N], ecnt;

int sum[N], siz[N], dep[N], ans[N], now[N];

void add(int u, int v) {
	nxt[++ecnt] = head[u];
	to[ecnt] = v;
	head[u] = ecnt;
}

void dfs(int u = 1, int f = 0) {
	siz[u] = 1;
	dep[u] = dep[f] + 1;
	int mx = 0;
	for(int i = head[u]; i; i = nxt[i]) {
		int v = to[i];
		dfs(v, u);
		siz[u] += siz[v];
		if(sum[v] > sum[mx]) mx = v;
	}
	sum[u] = siz[u] + sum[mx];
}

void dfss(int u = 1, int f = 0) {
	int mx = 0, tmp = 0;
	for(int i = head[u]; i; i = nxt[i]) {
		int v = to[i];
		dfss(v, f);
		mx = max(mx, ans[v]);
		tmp += ans[v];
	}
	for(int i = head[u]; i; i = nxt[i]) {
		int v = to[i];
		ans[u] = max(ans[u], sum[v] + tmp - ans[v] + siz[v] + 1);
	}
	ans[u] = max(ans[u], sum[u]);
}

void solve() {
	memset(ans, 0, sizeof(ans));
	memset(head, 0, sizeof(sum));
	int n = read(), m = read();
	ecnt = 0;
	for(int i = 2; i <= n; ++i) add(read(), i);
	dfs();
	dfss();
	cout << max(sum[1], ans[1]) << "\n";
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = read();
	while(T --) solve();
	return 0;
}
