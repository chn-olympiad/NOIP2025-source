#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define N 100005
il int rd(){
	int s = 0, w = 1;
	char ch = getchar();
	for (; ch < '0' || ch > '9'; ch = getchar()) if (ch == '-') w = -1;
	for (; ch >= '0' && ch <= '9'; ch = getchar()) s = ((s << 3) + (s << 1) + ch - 48);
	return s * w;
}
int n, m, a[N], fa[N], ans, res, f[N];
vector <int> e[N], pos[N];
il int calc(){
	for (int i = 0; i <= n; i++) pos[i].clear(), f[i] = 0;
	for (int i = 1; i <= n; i++) pos[a[i]].push_back(i);
	for (int i = 0; i <= n; i++) for (int u : pos[i]) for (int x = u; x; x = fa[x]) if (f[x] == i) f[x]++;
	int res = 0;
	for (int i = 1; i <= n; i++) res += f[i];
	return res;
}
void dfs(int x){
	if (x > n) return ans = max(ans, calc()), void();
	for (int i = 0; i < n; i++) a[x] = i, dfs(x + 1);
}
signed Main(){
	n = rd(), m = rd(), ans = 0;
	for (int i = 1; i <= n; i++) e[i].clear();
	for (int i = 2; i <= n; i++) fa[i] = rd(), e[fa[i]].push_back(i); 
	dfs(1), printf ("%d\n", ans);
	return 0;
}
signed main(){
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
//	return system("fc tree.out tree1.ans"), 0;
	for (int T = rd(); T--;) Main();
	return 0;
}

