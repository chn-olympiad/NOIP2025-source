#include <bits/stdc++.h>
using namespace std;
#define int long long
inline void pre() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    return ;
}
int t, n, m, maxi;
int f[36];
int res[36];
vector<int> v[36];
vector<int> ans[36];
namespace SOL {
    inline void check(int cur) {
        if(v[cur].size() == 0) {
            f[cur] = (res[cur] == 0);
            ans[cur].push_back(res[cur]);
        }
        for(int i : v[cur]) {
            check(i);
            f[cur] += f[i];
            for(int j : ans[i]) ans[cur].push_back(j);
        }
        sort(ans[cur].begin(), ans[cur].end());
        if(ans[cur][0] != 0)
            return ;
        for(int i = 1; i < ans[cur].size(); i ++)
            if(ans[cur][i] - ans[cur][i - 1] >= 2) {
                f[cur] += ans[cur][i - 1] + 1;
                return ;
            }
        f[cur] += ans[cur][ans[cur].size()] + 1;
        maxi = max(maxi, f[cur]);
        return ;
    }
    inline void dfs(int cur) {
        if(cur == n + 1) {
            check(1);
            return ;
        }
        for(int i = 1; i <= n; i ++) {
            res[cur] = i;
            dfs(cur + 1);
        }
        return ;
    }
    inline void solve() {
        maxi = -1e9;
        cin >> n >> m;
        for(int i = 1; i <= n; i ++)
            v[i].clear(), ans[i].clear();
        for(int i = 1; i <= n; i ++) {
            int to;
            cin >> to;
            v[to].push_back(i);
        }
        dfs(1);
        cout << maxi << "\n";
        return ;
    }
}
using namespace SOL;
signed main() {
    pre();
    cin >> t;
    while(t --)
        solve();
    return 0;
}