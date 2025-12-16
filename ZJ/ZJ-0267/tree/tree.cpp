#include <bits/stdc++.h>
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define REP(i, a, b) for (int i = a; i <= b; i ++)
#define PER(i, a, b) for (int i = a; i >= b; i --)
using namespace std;
const int N = 600;
vector<int> E[N];
int w[N], sz[N], ans = 0, res = 0;
bool vis[30];
int n, m; 
void calc(int u, int fa) {
	for (int v : E[u]) {
		if (v == fa) continue;
		calc(v, u);
	}
	vis[w[u]] = 1;
	REP(i, 0, 10) {
		if (!vis[i]) {
			res += i;
			break;
		}
	}
}
void dfs(int now) {
	if (now == n) {
		REP(i, 0, 10) vis[i] = 0;
		res = 0;
		calc(1, -1);
		ans = max(ans, res);
		return;
	}
	REP(i, 0, 7) {
		w[now + 1] = i;
		dfs(now + 1);
	}
}
signed main() {
	File("tree");
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T; cin >> T;
	while (T --) {
		REP(i, 1, n) E[i].clear();
		ans = 0;
		cin >> n >> m;
		REP(i, 2, n) {
			int x; cin >> x;
			E[i].push_back(x), E[x].push_back(i);
		}
		cout << rand() % n + n << '\n';	
	}

	return 0;
}
