#include<bits/stdc++.h>
#define rep(i, j, k) for (int i = j; i <= k; i++)
#define reps(i, j, k) for (int i = j; i >= k; i--)
#define int long long
#define fio(s) freopen(s".in", "r", stdin), freopen(s".out", "w", stdout)
using namespace std;

const int N = 2e5 + 7;

namespace DEBUG{
    template<class T> void _debug(const char *s, T x) { cout << s << "=" << x << "\n"; }
    template<class F, class... Nxt> void _debug(const char *s, F x, Nxt... nxt){
        int d = 0;
        while (d || *s != ',') d += *s == '(', d -= *s == ')', cout << *s++;
        cout << "=" << x << ",";
        _debug(s + 1, nxt...);
    }
    #define debug(...) _debug(#__VA_ARGS__, __VA_ARGS__)
}
using namespace DEBUG;

vector<int> vc[N];
int t, n, m, x, sizes[N], f[N][1005], d[N];

bool cmp(int a, int b) {
	return f[a][d[a]] > f[b][d[b]];
}

void dfs1(int u, int fa){
	sizes[u] = 1, d[u] = d[fa] + 1;
	for (int v : vc[u]) dfs1(v, u), sizes[u] += sizes[v];
//	sort(vc[u].begin(), vc[u].end(), cmp);
}

int dfs(int u, int dist){
	if (f[u][dist] != -1) return f[u][dist];
	int mx = 0, res = 0;
	f[u][dist] = 0, f[u][0] = 0;
	sort(vc[u].begin(), vc[u].end(), cmp);
	for (int v : vc[u]){
		int a = dfs(v, dist);
		int b = dfs(v, d[v]);
		
		int k = sizes[v] * (d[u] - dist + 1) + (!mx) * (f[v][d[v]]);
		if (f[v][d[v]] > k) f[u][dist] += f[v][d[v]], mx = max(mx, f[v][0] + 1);
		else f[u][dist] += (!mx) * (f[v][d[v]]), mx += sizes[v];
	}
	f[u][dist] += mx + 1;
	f[u][0] = mx;
	return f[u][dist];
}


void solve(){
	cin >> n >> m, m++;
	rep(i, 1, n) rep(j, 0, m) f[i][j] = -1;
	rep(i, 2, n) cin >> x, vc[x].emplace_back(i);
	
	dfs1(1, 0);
	cout << dfs(1, 1) << "\n";
	rep(i, 1, n) vc[i].clear();
}

signed main(){
	fio("tree");
	cin >> t;
	while (t--) solve();
	
	return 0;
}  
