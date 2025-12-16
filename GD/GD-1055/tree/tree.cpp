#include <bits/stdc++.h>
using namespace std;
using pii = pair<int, int>;
int T;
int n, m;
int f[8003], ns[8003];
int ans = 0;
struct edge {
	int to, nxt;
} arr[16004];
int head[8003], cnt = 0;
inline void ins(int x, int y) {
	arr[++cnt].to = y;
	arr[cnt].nxt = head[x];
	head[x] = cnt;
}
void dfs1(int x) {
	ns[x] = 1;
	for (int cur = head[x]; cur; cur = arr[cur].nxt) {
		int to = arr[cur].to;
		dfs1(to);
		ns[x] += ns[to];
	}
}
void dfs(int x) {
	int mx = 0;
	for (int cur = head[x]; cur; cur = arr[cur].nxt) {
		int to = arr[cur].to;
		dfs(to);
		mx = max(mx, ns[to]);
	}
	f[x] = 1 + mx;
	ans += f[x];
	cout << x << ' ' << f[x] << '\n';
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T--) {
		cnt = 0;
		ans = 0;
		memset(head, 0, sizeof head);
		memset(f, 0, sizeof f);
		scanf("%d %d", &n, &m);
		for (int i = 2; i <= n; i++) {
			scanf("%d", &m);
			ins(m, i);
		}
		dfs1(1);
		dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}
