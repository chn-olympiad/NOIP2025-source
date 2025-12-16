#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int T, n, m, p[8009], ans = 0, d[8009], w[8009], maxd = -1e9 + 7;
vector<int> g[8009];
vector<int> dg[8009];
bool v[8009];

int main() {
	
	//ios::sync_with_stdio(0);
	//cin.tie(0), cout.tie(0);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	cin >> T;
	while (T--) {
		cin >> n >> m;
		memset(d, 0, sizeof d);
		memset(w, 0, sizeof w);
		memset(v, 0, sizeof v);
		ans = 0;
		d[1] = 1;
		maxd = -1e9 + 7;
		for (int i = 1; i <= 8009; ++i) {
			g[i].clear();
			dg[i].clear();
		}
		for (int i = 2; i <= n; ++i) {
			cin >> p[i];
			d[i] = d[p[i]] + 1;
			dg[d[i]].push_back(i);
			maxd = max(d[i], maxd);
			g[p[i]].push_back(i);
		}
		int k = 0;
		//cout << maxd << '\n';
		for (int i = maxd; i > 1; --i) {
			for (int j : dg[i]) {// j -> 深度为 dg[i] 的点 
				if (!g[j].size()) {// 判断是否为最低点 
					if (!v[p[j]]) {
						v[p[j]] = 1;
						//cout << i << '\n';
						k = 0;
					}
					w[j] = k;
					k++;
				}
				else {
					int max_ = 0; 
					for (auto o : g[j]) {
						max_ = max(w[o], max_);
					}
					w[j] = max_ + 1;
				}
				
			}
		}
		int max_ = 0; 
		for (auto o : g[1]) {
			max_ = max(w[o], max_);
		}
		w[1] = max_ + 1;
		for (int i = 1; i <= n; ++i) {
			if (g[i].size()) {
				ans += (w[i] + 1);
			}
			else {
				if (!w[i]) ans++;
			}
		}
		cout << ans << '\n';
		
	}
	
	return 0;
	
}
/*
1
7 2
1 1 2 2 2 3

*/
