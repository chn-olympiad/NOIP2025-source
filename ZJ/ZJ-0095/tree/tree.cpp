#include<bits/stdc++.h>
using namespace std;
#define gc getchar
int read() {
	int x = 0; char ch = gc();
	while(ch < '0' || ch > '9') ch = gc();
	while(ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc();
	return x;
}
const int N = 4010, M = 370;
int n, sz[N], T, m, ans, dep[N];
vector<int> e[N];
void dfs1(int u) {
	for(int v: e[u]) {
		dep[v] = dep[u] + 1;
		dfs1(v);
		sz[u] += sz[v];
	}
}
void cmax(int &x, int y) {if(x < y) x = y;}
int a[N], num[N], mx;
int mex(int msk) {
	for(int i = 0; i < n; i++) if(!(msk & (1 << i))) return i;
	return n;
}
int dfs2(int u) {
	int sum = 0; num[u] = a[u];
	for(int v: e[u]) {
		sum += dfs2(v);
		num[u] |= num[v];
	}
	return sum + mex(num[u]);
}
void dfs(int x) {
	if(x == n + 1) {
		for(int i = 1; i <= n; i++) num[i] = a[i];
//		for(int i = 1; i <= n; i++) cout << a[i] << ' '; cout << dfs2(1) << '\n';
		mx = max(mx, dfs2(1));
		return ;
	}
	for(int i = 0; i < n; i++) {
		a[x] = i;
		dfs(x + 1);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while(T--) {
		n = read(), m = read(); ans = 0;
		for(int i = 1; i <= n; i++) sz[i] = 1, e[i].clear();
		for(int i = 2; i <= n; i++) {
			int x = read(); e[x].push_back(i);
		}
		dep[1] = 0; dfs1(1);
		if(m == 1) {
			cout << n + 1 << '\n';
			continue;
		}
		if(m == 2) {
			int mx = 0;
			for(int u: e[1]) {
				if(sz[u] == 1) ans++;
				else {
					ans += sz[u] + 1;
					mx = max(mx, sz[u] + 1);
				}
			}
			cout << mx + ans << '\n';
			continue;
		}
		dfs(1); cout << mx << '\n';
	}
	return 0;
}
