#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005;
int t, n, m, fat[N], head[N], nxt[N << 1], v[N << 1], tot, dep[N], siz[N], ans[N], res, anss, vv[N];
struct info{
	int aa, bb;
};
bool cmp(info xx, info yy) {
	return xx.aa > yy.aa; 
}
void add(int x, int y) {
	v[++tot] = y;
	nxt[tot] = head[x];
	head[x] = tot;
}
void dfs1(int u, int fa) {
	dep[u] = dep[fa] + 1;
	for (int i = head[u]; i; i = nxt[i]) {
		if (v[i] == fa) continue;
		dfs1(v[i], u);
		siz[u] += siz[v[i]];
	}
	siz[u]++;
}
void dfs2(int u, int fa) {
	vector<info> son;
	for (int i = head[u]; i; i = nxt[i])
	  son.push_back((info){siz[v[i]], v[i]});
	sort(son.begin(), son.end(), cmp);
	for (int i = 0; i < (int)son.size(); i++) {
		if (son[i].bb == fa) continue;
		dfs2(son[i].bb, u);
	}
	ans[u] = res++;
}
void dfs3(int u, int fa) {
	vv[ans[u]] = 1;
	for (int i = head[u]; i > 0; i = nxt[i]) {
		if (v[i] == fa) continue;
		dfs3(v[i], u);
	}
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0); 
	cin >> t;
	while (t--) {
		memset(head, 0, sizeof(head));
		memset(dep, 0, sizeof(dep));
		memset(siz, 0, sizeof(siz));
		memset(v, 0, sizeof(v));
		anss = 0; tot = 0; res = 0;
		cin >> n >> m;
		for (int x, i = 2; i <= n; i++) {
			cin >> x; fat[i] = x;
			add(x, i); add(i, x);
		}
		dep[1] = -1; dfs1(1, 1);
		dfs2(1, 1);
		for (int i = 1; i <= n; i++) {
			memset(vv, 0, sizeof(vv));
			dfs3(i, fat[i]);
			for (int j = 0; ; j++) {
				if (!vv[j]) {
					anss += j;
					break;
				}
			}
		}
		cout << anss << '\n';
	}
	return 0;
}
