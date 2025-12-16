#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;
	signed c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = -f;
	for(; isdigit(c); c = getchar()) s = (s << 3) + (s << 1) + (c ^ 48);
	return s * f;
}
void write(int x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar('0' + x % 10);
	return;
}
const int N = 8e3 + 10;
int n, m, fa[N], a[N], ans;
vector<int> g[N];
void dfs(int u, int d){
	if(d == 1){
		int cnt = 0;
		for(int v : g[u])
			a[v] = cnt ++;
		a[u] = cnt;
		return;
	}
	int mx = 0;
	for(int v : g[u]){
		dfs(v, d + 1);
		if(d == 0) mx = max(mx, a[v]);
	}
	if(d == 0) a[u] = mx + 1;
	return;
}
void calc(int u, int d){
	if(d == 0)
		ans += a[u] + 1;
	if(d == 1)
		ans += g[u].size() + 1;
	if(d == 2)
		ans += (a[u] == 0);
	for(int v : g[u])
		calc(v, d + 1);
	return;
}
namespace Brute{
	int ans = 0;
	set<int> S[11];
	int mex(int id){
		for(int i = 0; i <= n + 1; ++ i)
			if(!S[id].count(i)) return i;
		return -1;
	}
	int calc(){
		int res = 0;
		for(int i = 1; i <= n; ++ i) S[i].clear();
		for(int i = n; i >= 1; -- i){
			S[i].insert(a[i]);
			res += mex(i);
			for(int x : S[i])
				S[fa[i]].insert(x);
		}
		return res;
	}
	void dfs(int d){
		if(d == n + 1){
			ans = max(ans, calc());
			return;
		}
		for(int i = 0; i <= n; ++ i){
			a[d] = i;
			dfs(d + 1);	
		}
		return;
	}
	void solve(){
		dfs(1);
		write(ans);
		puts("");
		return;
	}
}
void solve(){
	n = read(), m = read();
	for(int i = 2; i <= n; ++ i) fa[i] = read();
	if(m == 2){
		for(int i = 1; i <= n; ++ i)
			g[i].clear();
		for(int i = 2; i <= n; ++ i)
			g[fa[i]].push_back(i);
		dfs(1, 0);
		ans = 0;
		calc(1, 0);
		write(ans);
		puts("");
	}
	if(n <= 7){
		Brute :: solve();
		return;
	}
	return;
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for(int T = read(); T --;)
		solve();
	return 0;
}
