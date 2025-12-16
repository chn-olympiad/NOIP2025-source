#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int tt; cin >> tt;
	while (tt--) {
	    int n, m; cin >> n >> m;
	    vector<vector<int>> g(n + 1);
	    for (int i = 2, p; i <= n; i++) {
	        cin >> p;
	        g[p].emplace_back(i);
        }
        
        if (m <= 1) {
            if (m == 0) cout << "1\n";
            else if (m == 1) cout << n + 1 << "\n";
            continue;
        }
        
        vector<int> a(n + 1);
        
        vector<set<int>> st(n + 1);
        
        auto calc = [&](auto &&self, int u) -> ll {
            ll res = 0;
            st[u].emplace(a[u]);
            for (auto v: g[u]) {
                res += self(self, v);
                for (auto val: st[v])
                    st[u].emplace(val);
            }
            int mex = 0;
            while (st[u].count(mex)) mex++;
            res += mex;
            return res;
        };
        
        ll ans = 0;
        
        auto dfs = [&](auto &&self, int u) {
            if (u > n) {
                for (int i = 1; i <= n; i++) st[i].clear();
                ans = max(ans, calc(calc, 1));
                return;
            }
            for (int i = 0; i < n; i++) {
                a[u] = i;
                self(self, u + 1);
            }
        };
        
        dfs(dfs, 1);
        
        cout << ans << "\n";
    }
	return 0;
}
/*
1
5 2
1 1 2 2 
output:
9 

1
7 2
1 1 2 2 2 3
output:
13
*/ 
