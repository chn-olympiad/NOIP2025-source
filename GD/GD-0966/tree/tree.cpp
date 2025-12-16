#include <bits/stdc++.h>
//#define ONLINE_JUDGE
#define FILENAME "tree" 

typedef long long ll;
const int N = 8000 + 5;
int n, m;
int head[N], next[N], to[N], tot;
int a[N];
ll ans = 0, res;

int getAns(int u) {
	int state = 0;
	state |= 1 << a[u];
	for (int i = head[u]; ~i; i = next[i]) {
		int v = to[i];
		state |= getAns(v);
	}
	int tmp = ~state;
	tmp = tmp & -tmp;
	if (tmp)
		ans += __builtin_ctz(tmp);
	return state;
}

void dfs(int x) {
	if (x == n + 1) {
		ans = 0;
		getAns(1);
		res = std::max(res, ans);
		return;
	}
	for (int i = 0; i <= n; ++i) {
		a[x] = i;
		dfs(x + 1);
	}
}

void solve() {
	res = 0;
	auto add = [&](int u, int v) {
		next[tot] = head[u];
		to[tot] = v;
		head[u] = tot++;
	};
	std::cin >> n >> m;
	memset(head, -1, sizeof head);
	tot = 0;
	int fa;
	for (int i = 2; i <= n; ++i) {
		std::cin >> fa;
		add(fa, i);
	}
	dfs(1);
	std::cout << res << '\n';
}

signed main() {
#ifndef ONLINE_JUDGE
	freopen(FILENAME ".in", "r", stdin);
	freopen(FILENAME ".out", "w", stdout);
#endif
	
	std::cin.tie(0);
	std::cout.tie(0);
	std::ios::sync_with_stdio(0);
	
	int t = 0;
	std::cin >> t;
	while (t--) solve();
	
	return 0;
}

