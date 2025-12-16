/******************************
No.388614024
compelete time: 11.29 N/A
check time: 12:56
******************************/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e4;
int n, m, cnt;
int head[N], dep[N];
struct edge{
	int to, nxt;
}e[N << 1];
void init() {
	for (int i = 1; i <= n; i++) {
		head[i] = -1;
		dep[i] = 0;
	}
}
void addedge(int u, int v) {
	e[++cnt].to = v; 
	e[cnt].nxt = head[u];
	head[u] = cnt;
}
void dfs(int u, int dad) {
	dep[u] = dep[dad] + 1;
	for (int i = head[u]; i != -1; i = e[i].nxt) {
		int v = e[i].to;
		if (v == dad) continue;
		dfs(v, u);
	}
	return;
}
void subtask1() {
	int res = 0;
	for (int i = 1; i <= m; i++) {
		res += i;
	}
	cout << res;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T;
	cin >> T;
	while (T--) {
		cin >> n >> m;
		init();
		for (int i = 1; i <= n - 1; i++) {
			int v;
			cin >> v;
			addedge(i, v);
			addedge(v, i);
		}
		if (m == n - 1) {
			subtask1();
			return 0;
		}
		dfs(2, 1);
		int res = 0;
		for (int i = 1; i <= n; i++){
			res += dep[i];
		}
		cout << res << '\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


ans = (ans + s[i] * pts) % Mod;
pts = (pts * pts) % Mod;
*/
