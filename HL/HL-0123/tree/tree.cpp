#include<bits/stdc++.h>
using namespace std;
const int N = 8050;
int n, m, c[N], p[N], cnt, w[N], res;
int idx, h[N], nxt[2*N], e[2*N];
void add(int u, int v){
	nxt[++idx] = h[u];
	h[u] = idx;
	e[idx] = v;
}
void dfs1(int u, int fa, int d, int s){
	s++;
	if(c[u] > 1){
		d += s;
		s = 0;
	}
	if(!c[u]){
		if(d > s) w[u] = cnt++;
		else w[u] = 0;
		return ;
	}
	for(int i = h[u]; i; i = nxt[i]){
		int v = e[i];
		if(v == fa) continue;
		dfs1(v, u, d, s);
	}
}
void dfs2(int u, int fa){
	int t = 0, mx = 0;
	if(!c[u]) return ;
	for(int i = h[u]; i; i = nxt[i]){
		int v = e[i];
		if(v == fa) continue;
		dfs2(v, u);
		t = max(t, w[v]);
	}
	w[u] = t+1;
}
struct Node{
	int a[N], l, r;
};
Node operator + (Node x, Node y){
	Node z;
	for(int i = 0; i <= max(x.r, y.r); i++){
		z.a[i] = min(1, x.a[i]+y.a[i]);
		if(!z.a[i]) z.l = i;
	}
	z.r = max(x.r, y.r);
	while(z.a[z.l]) z.l++;
	return z;
}
Node dfs3(int u, int fa){
	Node node;
	int b = 0;
	if(!c[u]){
		node.a[w[u]] = 1;
		node.r = w[u];
		if(!w[u]) node.l = 1;
		else node.l = 0;
		res += node.l;
		return node;
	}
	for(int i = h[u]; i; i = nxt[i]){
		int v = e[i];
		if(v == fa) continue;
		node = node+dfs3(v, u);
	}
	node.a[w[u]] = 1;
	while(node.a[node.l]) node.l++;
	if(w[u] > node.r) node.r = w[u];
	res += node.l;
	return node;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> T;
	while(T--){
		idx = cnt = res = 0;
		memset(c, 0, sizeof c);
		memset(h, 0, sizeof h);
		memset(w, 0, sizeof w);
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			cin >> p[i];
			c[p[i]]++;
			add(p[i], i);
			add(i, p[i]);
		}
		dfs1(1, 1, 0, 0);
		dfs2(1, 1);
		dfs3(1, 1);
		cout << res << '\n';
	}
	return 0;
}