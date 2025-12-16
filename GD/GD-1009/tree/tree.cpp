#include <bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define fir first
#define sec second
using namespace std;

const int N = 20 + 5;
const int inf = 0x3f3f3f3f;
const int mod = 998244353;

int T, n, m, ans;
int a[N];
set<int> st[N], st1[N];
vector<int> g[N];

void dfs(int u){
	st[u].erase(a[u]);
	st1[u].insert(a[u]);
	for (auto v : g[u]){
		dfs(v);
		for (auto it : st1[v]) st1[u].insert(it);
	}
	for (auto it : st1[u]) st[u].erase(it);
}

void calc(int x){
	if (x == n + 1){
		for (int i = 1; i <= n; i++){
			st1[i].clear();
			for (int j = 0; j <= n; j++) st[i].insert(j);
		}
		dfs(1);
		int res = 0;
		for (int i = 1; i <= n; i++) res += *st[i].begin();
		ans = max(ans, res);
		return ;
	}
	for (int i = 0; i <= n - 1; i++){
		a[x] = i;
		calc(x + 1);
	}
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> T;
	while (T--){
		cin >> n >> m;
		for (int i = 1; i <= n; i++) g[i].clear();
		for (int i = 2, x; i <= n; i++) cin >> x, g[x].push_back(i);
		calc(1); 
		cout << ans << endl;
	}
	return 0;
}
