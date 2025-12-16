#include <bits/stdc++.h>
#define Sz(v) (int)v.size()
using namespace std;

namespace FastIO {
	const int SIZE = 1 << 20; static char buf[SIZE], *p1 = buf, *p2 = buf;
	char getc() { if (p1 == p2) p1 = buf, p2 = buf+fread(buf,1,SIZE,stdin); return p1 == p2 ? EOF : *p1++; }
	template <typename T> T read() { T x = 0, f = 1; char c = getc(); for ( ; !isdigit(c); c = getc()) if (c == '-') f = -1; for ( ; isdigit(c); c = getc()) x = x*10 + c-'0'; return x*f; }
	template <typename T> void print(T x) { if (x < 0) putchar('-'), x = -x; if (x > 9) print(x/10); putchar(x%10+'0'); }
}

using FastIO::read;
using FastIO::print;
#define read read<int>

const int N = 8e3+1;
int T,n,m;

struct TreeNode {
	vector <int> ch;
	int fa,dep,sz,MaxDep,hvy,Mex;
	void clear() { ch.clear(); fa = dep = sz = MaxDep = hvy = Mex = 0; }
} G[N];

void Clear() {
	for (int i = 1; i <= n; i++) G[i].clear();
}

void dfs1(int u) {
	G[u].dep = (G[u].fa == 0 ? 0 : G[G[u].fa].dep+1); G[u].sz = 1;
	G[u].MaxDep = G[u].dep;
	for (int v : G[u].ch) {
		dfs1(v);
		G[u].sz += G[v].sz;
		if (G[v].sz > G[G[u].hvy].sz) G[u].hvy = v;
		G[u].MaxDep = max(G[u].MaxDep,G[v].MaxDep);
	}
}

void Solve() {
	n = read(), m = read();
	Clear();
	for (int i = 2; i <= n; i++) {
		int p = read();
		G[i].fa = p;
		G[p].ch.push_back(i);
	}
	dfs1(1);
	if (G[1].MaxDep == 2) {
		int ans = G[G[1].hvy].sz+Sz(G[1].ch)+G[1].sz;
		for (int v : G[1].ch) if (G[v].sz == 1) ans--;
		print(ans), putchar('\n');
		return;
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	T = read();
	while (T--) Solve();
	return 0;
}