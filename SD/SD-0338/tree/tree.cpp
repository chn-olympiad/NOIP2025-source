#include <bits/stdc++.h>
using namespace std;
inline int read() {
	char c = getchar();
	int x = 0, f = 1;
	while(!isdigit(c)) {
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar(); 
	}
	return x * f;
}
const int N = 8005;
int T, Lg2[N];
int n, m, ans, fa[N], siz[N];
vector<int> e[N];
void dfs1(int u) {
	siz[u] = 1;
	int len = e[u].size();
	for(int i = 0; i < len; ++i) {
		int v = e[u][i];
		dfs1(v);
		siz[u] += siz[v];
	}
}
int bt[N];
void workdfs(int u) {
	int len = e[u].size();
	for(int i = 0; i < len; ++i) {
		int v = e[u][i];
		workdfs(v);
		bt[u] |= bt[v];
	}
}
int work() {
	workdfs(1);
	int res = 0;
	for(int i = 1; i <= n; ++i) {
		if(bt[i] % 2 == 0)
			continue;
		res += Lg2[(bt[i] ^ (bt[i] << 1)) - 1];
	}
	return res;
}
void dfs(int now) {
	if(now > n) {
		ans = max(ans, work());
		return ;
	}
	for(int i = 0; i <= siz[fa[now]]; ++i) {
		bool tmp = 0;
		if(bt[now] & (1 << i)) tmp = 1;
		bt[now] |= (1 << i);
		dfs(now + 1);
		if(!tmp) bt[now] -= (1 << i);
	}
}
void solve() {
	ans = 0;
	n = read(), m = read();
	for(int i = 1; i <= n; ++i)
		e[i].clear(), bt[i] = 0;
	for(int i = 2; i <= n; ++i) {
		fa[i] = read();
		e[fa[i]].push_back(i);
	}
	if(n <= 13) {
		dfs1(1);
		dfs(1);
		cout << ans - 1 << '\n';
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	Lg2[0] = -1;
	for(int i = 1; i <= 20; ++i)
		Lg2[i] = Lg2[i >> 1] + 1;
	T = read();
	while(T--)
		solve();
	return 0;
}
