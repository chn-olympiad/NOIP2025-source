#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;

int T, n, m, p[8005], a[8005], w[8005], ans;

int tot, ver[16005], nxt[16005], head[8005];
void add(int u, int v) {
	ver[++tot] = v;
	nxt[tot] = head[u];
	head[u] = tot;
}
int cnt[80005];
void dfs1(int u) {
	cnt[a[u]]++;
	for (int i = head[u]; i; i = nxt[i]) {
		int v = ver[i];
		if (v == p[u]) continue;
		dfs1(v);
	}
}
int get() {
	for (int i = 0; i < n; i++) {
		if (!cnt[i]) return i;
	}
	return n;
}
void dfs(int step) {
	if (step > n) {
		int sum = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) cnt[j] = 0; 
			dfs1(i);
			w[i] = get();
			sum += w[i];
		}
		ans = max(ans, sum);
		return ;
	}
	for (int i = 0; i < n; i++) {
		a[step] = i;
		dfs(step+1);
		a[step] = 0; 
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		tot = 0;
		memset(head, 0, sizeof(head));
		memset(w, 0, sizeof(w));
		memset(a, 0, sizeof(a));
		for (int i = 2; i <= n; i++) {
			scanf("%d", &p[i]);
			add(p[i], i);
			add(i, p[i]);
		}
		ans = 0;
		dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}
