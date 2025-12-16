#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline int rd() {
	int x = 0; bool f = 1;
	char ch = getchar();
	while(ch < 48 || ch > 57) {
		if(ch == 45) f = 0;
		ch = getchar();
	}
	while(ch <= 57 && ch >= 48) {
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return f ? x : -x;
}

constexpr int N = 8010;
int n, m;
int fa[N];
vector<int> G[N];
int son[N], dep[N];

ll sum;
ll a[N];

inline void dfs(int u) {
	if(G[u].empty()) a[u] = 1;
	for(auto v : G[u]) {
		dep[v] = dep[u] + 1;
		++son[u];
		dfs(v);
		a[u] = max(a[u], a[v] + 1);
	}
	sum += a[u];
}

struct Node {
	ll del, sz; int p, rk;
};

ll A, B;
inline void GGG(int u) {
	A += a[u];
	B += 1;
	for(auto v : G[u]) {
		GGG(v);
	}
}

inline void Del(int u) {
	a[u] = 0;
	for(auto v : G[u]) {
		Del(v);
	}
}

inline void Add(int u) {
	while(fa[u]) ++a[u], u = fa[u];
	++a[u];
}

inline void calc(int u) {
	if(son[u] == 0) return ;
	vector<Node> s;
	int rk = 0;
	for(auto v : G[u]) {
		calc(v);
		A = B = 0;
		GGG(v);
		s.push_back({A, B, v, rk++});
	}
	if(son[u] == 1) return ;
	sort(s.begin(), s.end(), [&](Node x, Node y) {
		return x.sz * dep[x.p] - x.del > y.sz * dep[y.p] - y.del;
	});
	vector<int> dell;
	for(auto t : s) {
		if(t.sz * dep[t.p] <= t.del) break;
		if(son[u] > 1) {
			sum -= t.del;
//			Del(t.p);
			sum += t.sz * dep[t.p];
			Add(u);
			dell.emplace_back(t.rk);
			--son[u];
		}
	}
	sort(dell.begin(), dell.end(), [&](int x, int y) {
		return x > y;
	});
	for(auto xxx : dell) G[u].erase(G[u].begin() + xxx);
}

inline void Solve() {
	n = rd(), m = rd();
	for(int i = 2; i <= n; ++i) {
		fa[i] = rd();
		G[fa[i]].emplace_back(i);
	}
	sum = 0;
	dfs(1);
	calc(1);
	printf("%lld\n", sum);
	for(int i = 1; i <= n; ++i) {
G[i].clear(), dep[i] = son[i] = fa[i] = a[i] = 0;		
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = rd();
	while(T--)
	Solve();
	return 0;
}

