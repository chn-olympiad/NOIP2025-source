#include <bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; i ++)
#define dwn(i, r, l) for (int i = (r), i##END = (l); i >= i##END; i --)
using namespace std;

const int N = 1e4 + 5;
vector<int> g[N];
int dep[N], n, m, ans = 0, siz[N], val[N];

void Dfs(int x, int fa){
	dep[x] = dep[fa] + 1, siz[x] = 1;
	if (dep[x] == 2) return ;
	for (int y : g[x]){ if (y == fa) continue; Dfs(y, x); siz[x] += siz[y]; }
	if (dep[x] == 1){
		if (siz[x] > 1) ans ++;
		val[x] = siz[x] - 1; ans += siz[x];
	} else {
		for (int y : g[x]) if (y != fa) val[x] = max(val[x], val[y]);
		val[x] ++; ans += val[x];
	}
}

void TCS_(){
	cin >> n >> m;
	rep(i, 1, n) g[i].clear();
	fill(val + 1, val + n + 1, 0);
	rep(i, 2, n){
		int Fa; cin >> Fa;
		g[Fa].push_back(i), g[i].push_back(Fa);
	}
	dep[0] = -1;
	ans = 1;
	Dfs(1, 0);
	cout << ans << '\n';
}

// I won't AFO. NOIP2026, just wait for me.

signed main(){
	File("tree");
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T; cin >> T; while (T --) TCS_();
	return 0;
}
