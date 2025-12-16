#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 8005;
vector<int> g[N];
int n, m, fa[N], dep[N];
namespace Sub1 {
	set<int> s[N];
	ll ans, ret;
	int now[N];
	void dfs(int root) {
		s[root].insert(now[root]);
		for (auto son : g[root]) {
			dfs(son);
			for (auto tmp : s[son]) 
				s[root].insert(tmp);
		}
		int lst = -1;
		auto it = s[root].begin();
		for (; it != s[root].end(); it ++) {
			if (lst + 1 == *it) {
				lst = *it;
			}
			else{
				break;
			}
		}
		ret += lst + 1;
	}
	void solve(int root) {
		if (root == n + 1){
			ret = 0;
			dfs(1);
			for (int i = 1; i <= n; ++i) 
				s[i].clear();
			ans = max(ans, ret);
			return;
		}
		for (int i = 0; i <= n - 1; ++i) {
			now[root] = i;
			solve(root + 1);
		}	
	}
	void work(void) {
		ans = 0;
		for (int i = 1; i <= n; ++i) {
			s[i].clear();
			now[i] = 0;
		}
		solve(1);
		cout << ans << '\n';
	}
};	
void solve(void) {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) 
		g[i].clear();
	for (int i = 2; i <= n; ++i) {
		cin >> fa[i];
		g[fa[i]].emplace_back(i);
	}
	Sub1::work();
}
int main() {
	FASTIO;
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t--) 
		solve();
	return 0;
}
// finished at 11:53
// expect : 8 pts
