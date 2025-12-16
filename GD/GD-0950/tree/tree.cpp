#include <bits/stdc++.h>
using namespace std;

const int MXN = 8001;

int t, n, m, p[MXN], ns;
vector< int > g[MXN];
int v[MXN];
bool vis[MXN];

int read(){
	int x = 0;
	char c = getchar();
	for(;c < '0' || c > '9';) c = getchar();
	for(;c >= '0' && c <= '9';c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return x;
}

void dfs(int u){
	vis[v[u]] = 1;
	for(auto x : g[u]) dfs(x);
}

void BF(int nw){
	int i, j;
	if(nw == n){
		int res = 0;
		for(i = 0;i < n;++i){
			for(j = 0;j <= n;++j) vis[j] = 0;
			dfs(i);
			for(j = 0;j <= n;++j)
				if(!vis[j]) break;
			res += j;
		}
		ns = max(ns, res);
		return;
	}
	if(nw == 0){
		for(i = 0;i < n;++i){
			v[nw] = i;
			BF(nw + 1);
		}
	}
	else{
		for(i = 0;i < v[p[nw]];++i){
			v[nw] = i;
			BF(nw + 1);
		}
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int i;
	for(t = read();t;--t){
		n = read();
		m = read();
		for(i = 0;i < n;++i) g[i].clear();
		for(i = 1;i < n;++i){
			p[i] = read() - 1;
			g[p[i]].push_back(i);
		}
		ns = 0;
		BF(0);
		printf("%d\n", ns);
	}
	return 0;
}
