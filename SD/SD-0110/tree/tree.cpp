#include <bits/stdc++.h>
using namespace std;

namespace myb {

    #define int long long
    const int N = 4005;

    int n, m;
    int fa[N];
    vector<int> edge[N];

    int t[15];
    int ans = 0;
    void dfs(int pos) {
        if (pos == n + 1) {
            int res = 0;
            auto get = [&] (int u, auto && self) -> bitset<10> {
                bitset<10> cur;
                cur[t[u]] = 1;
                for (int v : edge[u]) {
                    cur |= self(v, self);
                }
                for (int i = 0;i <= n;i++) {
                    if (cur[i] == 1) continue;
                    res += i;
                    break;
                }
                return cur;
            };
            get(1, get);
            ans = max(res, ans);
            return ;
        }
        for (int i = 0;i < n;i++) {
            t[pos] = i;
            dfs(pos + 1);
        }
    }
    void solve1() {
        for (int i = 1;i <= n;i++) edge[i].clear();
        for (int i = 2;i <= n;i++) {
            cin >> fa[i];
            edge[fa[i]].push_back(i);
        }
        dfs(1);
        cout << ans << "\n";
    }
    void solve2() {
        for (int i = 2;i <= n;i++) {
            cin >> fa[i];
            edge[fa[i]].push_back(i);
        }
        cout << n + 1 << "\n";
    }
    void main() {
        int t;
        cin >> t;
        while (t--) {
            cin >> n >> m;
            if (m == 1) solve2();
            else solve1();
        }
    }
}

signed main() {
     freopen("tree.in", "r", stdin);
     freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    myb::main();
    return 0;
}
