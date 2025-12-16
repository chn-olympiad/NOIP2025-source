#include <bits/stdc++.h>
#define pb push_back
//#define int long long
using namespace std;
const int maxn = 2e5 + 5, mod = 1e9 + 7, inf = 2e9;
int T, n, m, ans, siz[maxn], res, a[maxn];
vector<int> g[maxn];
bool used[maxn];
set<int> calc(int u){
	set<int> s, x; s.insert(a[u]); 
	for (auto v : g[u]) {x = calc(v); for (auto y : x) s.insert(y);}
	int now = 0; for (auto x : s) if (x ^ now) break; else now++; res += now; return s;
}
void dfs(int dep){
	if (dep > n){
		res = 0; set<int> s = calc(1); ans = max(ans, res); return;
	}for (int i = 0; i < n; i++) a[dep] = i, dfs(dep + 1), a[dep] = 0;
}
void solve(){
	cin >> n >> m; ans = 0;
	for (int i = 1; i <= n; i++) g[i].clear();
	for (int i = 2, x; i <= n; i++) cin >> x, g[x].pb(i);
	dfs(1); cout << ans << '\n';
}
main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> T; while(T--) solve();
}