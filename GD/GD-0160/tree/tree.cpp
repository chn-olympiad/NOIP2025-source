#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 8e3 + 5;
int inline read() {
	int num = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') { num = (num << 3) + (num << 1) + (ch ^ 48); ch = getchar(); }
	return num * f;
}
int n, m, ans, siz[N], fa[N], f[N][N]; 
vector<int> e[N]; 
void add(int u, int v) { e[u].emplace_back(v); }
void test(int x) {
//	printf("test:\n\n"); 
//	if(!x) for(int i = 1; i <= n; ++i, printf("\n")) for(int j = 0; j < n; ++j) printf("%d ", f[i][j]); 
//	else for(int j = 0; j < n; ++j) printf("%d ", f[x][j]); 
//	printf("\n\n"); 
}
void dfs(int u) {
	siz[u] = 1; 
	f[u][0] = 1; 
	for(int v : e[u]) {
		dfs(v), siz[u] += siz[v]; 
//		if(u == 7)printf("v%d \n", v); 
//		if(u == 7) test(7); 
		for(int i = siz[u] - 1; i >= 0; --i) {
			int t = 0; 
			for(int j = min(i, siz[v] - 1); j >= 0; --j) {
				t = max(t, f[v][j]); 
			} f[u][i] += t; 
			if(i >= siz[v]) f[u][i] = max(f[u][i], f[u][i - siz[v]]); 
		}
	}
//	if(u == 7) test(7); 
//	f[u][0]++; 
	for(int i = 1; i < siz[u]; ++i) if(f[u][i]) f[u][i] += i + 1; 
}
void solve() {
	memset(f, 0, sizeof(f)), ans = 0; 
	for(int i = 1; i <= n; ++i) e[i].clear(); 
	n = read(), m = read(); 
	for(int i = 2; i <= n; ++i) {
		fa[i] = read(); 
		add(fa[i], i); 
	} dfs(1); 
	for(int i = 0; i < n; ++i) ans = max(ans, f[1][i]); 
//	test(0); 
	printf("%d\n", ans); 
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	int T = read(); 
	while(T--) solve(); 
	return 0;
}
/*
猜结论：
一个子树内的值域显然要是连续的
设 f[u][i] 表示子树 u 的值域是 [0, i] 的最大价值 
然而有些树不凑可能更好 
深度有用了这下 

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
13 12
1 2 2 2 3 5 4 4 3 4 3 4


5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12


*/
