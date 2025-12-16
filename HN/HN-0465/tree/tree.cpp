#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005;
int n, m;
int fa[N];
vector<int> tree[N];
struct result {
    int sum, id, dep;
};
result dfs(int cur) {
    int curdep = 0;
    bool flag = 0;
    for (int nxt : tree[cur]) {
        result res = dfs(nxt);
        if ((curdep && curdep != res.dep) || res.dep != 1) {
            flag = 1;
        }
        curdep = max(curdep, res.dep);
        /*if (cur == 1) {
            cout << nxt << " " << res.dep << " " << res.id << "\n";
        }*/
    }

    if (!flag && tree[cur].size()) {
        // cout << cur << "www\n";
        return result{tree[cur].size() + 2, tree[cur].size(), curdep + 1};
    }
    int sum = 0, id = 0;
    for (int nxt : tree[cur]) {
        result res = dfs(nxt);
        sum += res.sum;
        id = max(id, res.id);
    }
    if (curdep != 0) {
        return result{sum + id + 2, id + 1, curdep + 1};
    }
    return result{1, 0, 1};
}
void init() {
    for (int i = 1; i <= n; i++) {
        tree[i].clear();
    }
    return ;
}
void solve() {
    init();
    cin >> n >> m;
    bool flag = 0;
    for (int i = 2; i <= n; i++) {
        cin >> fa[i];
        tree[fa[i]].push_back(i);
        if (tree[fa[i]].size() > 1) {
            flag = 1;
        }
    }
    if (flag == 0) {
        cout << n * (n - 1) / 2 << "\n";
        return ;
    }
    cout << dfs(1).sum << "\n";
    return ;
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
