#include<bits/stdc++.h>
using namespace std;
const int N = 20;

namespace IO {
int read() {
	int ret = 0, flag = 1;
	char ch = getchar();
	while(!isdigit(ch)) {
		if(ch == '-') flag = -1;
		ch = getchar();
	}
	while(isdigit(ch)) {
		ret = ret*10 + ch - 48;
		ch = getchar();
	}
	ret *= flag;
	return ret;
}

void print(int x) {
	if(!x) {
		putchar(48);
		return;
	}
	if(x < 0) {
		putchar('-');
		x = -x;
	}
	int stk[25], top = 0;
	for(; x; x /= 10) stk[++top] = x % 10;
	for(; top; --top) putchar(stk[top] + 48);
}
}

using IO::read;
using IO::print;

namespace {
int T, n, m;
int f[N][1 << N], fa[N], sz[N];
vector<int> e[N];

int lowbit(int x) {
	return x & -x;
}

int calc(int x) {
	return log(lowbit(x + 1))/log(2);
}

void dfs(int u) {
	for(int v : e[u]) dfs(v);
	f[u][0] = 0;
	for(int v : e[u]) {
		memcpy(f[0], f[u], sizeof(int)*(1 << n));
		memset(f[u], -1, sizeof(f[u]));
		for(int i = 0; i < (1 << n); ++i) {
			if(f[0][i] != -1 && f[v][0] != -1) f[u][i] = f[0][i] + f[v][0];
			for(int j = i; j; j = ((j - 1) & i)) if(f[0][i ^ j] != -1 && f[v][j] != -1) f[u][i] = max(f[u][i], f[0][i ^ j] + f[v][j]);
		}
	}
	memcpy(f[0], f[u], sizeof(int)*(1 << n));
	memset(f[u], -1, sizeof(f[u]));
	for(int i = 0; i < n; ++i) {
		for(int j = 0; j < (1 << n); ++j) if(f[0][j] != -1) f[u][j | (1 << i)] = max(f[u][j | (1 << i)], f[0][j]);
	}
	for(int i = 0; i < (1 << n); ++i) if(f[u][i] != -1) f[u][i] += calc(i);
	for(int i = 0; i < n; ++i) {
		for(int j = 0; j < (1 << n); ++j) {
			if((j >> i) & 1) continue;
			if(f[u][j ^ (1 << i)] != -1) f[u][j] = max(f[u][j], f[u][j ^ (1 << i)]);
		}
	}
}

void sol() {
	n = read();
	m = read();
	for(int i = 1; i <= n; ++i) e[i].clear(), sz[i] = 1;
	for(int i = 2; i <= n; ++i) fa[i] = read(), e[fa[i]].push_back(i);
	for(int i = n; i >= 1; --i) sz[fa[i]] += sz[i];
	memset(f, -1, sizeof(f));
	dfs(1);
	int ans = 0;
	for(int i = 0; i < (1 << n); ++i) ans = max(ans, f[1][i]);
	/*for(int i = 1; i <= n; ++i) {
		for(int j = 0; j < (1 << n); ++j) {
			print(f[i][j]);
			putchar(' ');
		}
		putchar(10);
	}*/
	print(ans);
	putchar(10);
}

void MAIN() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while(T--) sol();
}
}

int main() {
	MAIN();
	return 0;
}
