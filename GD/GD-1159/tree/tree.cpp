#include<bits/stdc++.h>
#define fo(i, a, b) for(int i = (a); i <= (b); i ++)
#define fd(i, a, b) for(int i = (a); i >= (b); i ++)
#define eb emplace_back

using namespace std;

namespace Qing_Hyun {

	const int N = 8e3 + 5, M = 8e2 + 5;

	int n, m;

	struct edge {
		int to, nxt;
	} e[N << 1];

	int bgn[N], cnt_e;

	void add(int x, int y) {
		e[++ cnt_e] = {y, bgn[x]};
		bgn[x] = cnt_e;
	}

	int ans[N], fa[N], dep[N], id[N];
	void dfs(int u, int f) {
//		fa[u] = f;
		for(int i = bgn[u]; i; i = e[i].nxt) {
			int v = e[i].to;
			if(v == f)
				continue;
			dep[v] = dep[u] + 1;
//			fa[v] = u;
			dfs(v, u);
		}
	}

	int val[N];
	vector<int> tmp[N];
	void calc(int u, int f) {
//		cout << u << " " << f << "\n";
		tmp[u].eb(val[u]);
		for(int i = bgn[u]; i; i = e[i].nxt) {
			int v = e[i].to;
			if(v == f)
				continue;
			calc(v, u);
			for(int son : tmp[v])
				tmp[u].eb(son);
		}
		sort(tmp[u].begin(), tmp[u].end());
		int cnt = 0;
		for(int cur : tmp[u]) {
			if(cur != cnt) {
				ans[u] = cnt;
				return;
			} else {
				cnt ++;
			}
		}
		ans[u] = cnt;
		return;
	}

	int lstans;

	void arr(int cur) {
		if(cur > n) {
//			fo(i, 1, n) {
//				cout << val[i] << " ";
//			}
//			cout << "\n";
			calc(1, 0);
			int sum = 0;
			fo(i, 1, n) {
				sum = sum + ans[i];
			}
			if(sum < lstans)
				return;
			lstans = max(lstans, sum);
//			fo(i, 1, n) {
//				cout << ans[i] << " ";
//			}
//			cout << "\n";
//			cout << sum << "\n";
			return;
		}
		fo(i, 0, n - 1) {
			val[id[cur]] = i;
			arr(cur + 1);
		}
	}

	bool cmp(int x, int y) {
		return dep[x] > dep[y];
	}

	void solve() {
		//m 0 -> m
		lstans = -1;
		cin >> n >> m;
		fo(i, 1, n)
		bgn[i] = 0, cnt_e = 0, tmp[i].clear(), id[i] = i;
		fo(i, 2, n) {
			int u;
			cin >> u;
			fa[i] = u;
			add(u, i);
		}
		dfs(1, 0);
		sort(id + 1, id + n + 1, cmp);

		if(n <= 3) {
			arr(1);
			cout << lstans << "\n";
			return;
		}
		int lst = 0;
		fo(i, 1, n) {
			lst += max(dep[i] - 1, 1);
		}
		cout << lst + n - 1 << " ";
		cout << "\n";
		return;
	}

	void main() {
		int T;
		cin >> T;
		while(T --) {
			solve();
		}
		return;
	}
}


signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);

	Qing_Hyun::main();

	return 0;
}

