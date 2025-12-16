#include <bits/stdc++.h>
using namespace std;

int fa[8010];
struct edge {
	int v, next;
} line[8010];
int cnt;
int head[8010];

void add(int u, int v) {
	cnt++;
	line[cnt].next = head[u];
	line[cnt].v = v;
	head[u] = cnt;
}

int wind[8010];
int size[8010];
int depth[8010];
map<pair<int, int>, int> cache;

void dfs1(int nd) {
	wind[nd] = 1;
	size[nd] = 1;
	depth[nd] = depth[fa[nd]] + 1;
	for(int i = head[nd]; i; i = line[i].next) {
		int v = line[i].v;
		dfs1(v);
		size[nd] += size[v];
		if(wind[v] + 1 > wind[nd]) {
			wind[nd] = wind[v] + 1;
		}
	}
}

int get_val(int nd, int headnd) {
	if(cache[make_pair(nd, headnd)]) {
		return cache[make_pair(nd, headnd)];
	}
	int val = 0;
	val += depth[nd] - depth[headnd] + 1;
	// 处理旁支 
	for(int i = head[nd]; i; i = line[i].next) {
		int v = line[i].v;
		int tmp = get_val(v, v);
		if(tmp < (depth[nd] - depth[headnd] + 1) * size[v]) {
			// 选择并入
			val += (depth[nd] - depth[headnd] + 1) * size[v];
		} else {
			// 不值得并入
			val += tmp;
		}
	}
	// 向下一层蜿蜒
	int max_tmp = 0;
	int final_chose = 0;
	for(int i = head[nd]; i; i = line[i].next) {
		int v = line[i].v;
		int tmp = get_val(v, v);
		int tmp2;
		if(tmp < (depth[nd] - depth[headnd] + 1) * size[v]) {
			tmp2 = (depth[nd] - depth[headnd] + 1) * size[v];
		} else {
			tmp2 = tmp;
		}
		if(val - tmp2 + get_val(v, headnd) > max_tmp) {
			max_tmp = val - tmp2 + get_val(v, headnd);
			final_chose = v;
		}
	}
	val = max(max_tmp, val);
	cache[make_pair(nd, headnd)] = val;
	return val;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while(t--) {
		cnt = 0;
		memset(head, 0, sizeof(head));
		memset(wind, 0, sizeof(wind));
		memset(size, 0, sizeof(size));
		memset(depth, 0, sizeof(depth));
		cache.clear();
		int n, m;
		scanf("%d %d", &n, &m);
		for(int i = 2; i <= n; ++i) {
			scanf("%d", &fa[i]);
			add(fa[i], i);
		}
		dfs1(1);
		cout << get_val(1, 1) << endl;
	}
	return 0;
}

