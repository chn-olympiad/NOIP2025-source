#include <bits/stdc++.h>
#define i64 long long
#define ui64 unsigned long long
#define Fr first
#define Sc second
#define Pii pair<int, int>

using namespace std;

const int kMaxN = 20 + 5, Mod = 998244353;

int a[kMaxN], f[kMaxN], n, m, ret, ans;
vector<int> G[kMaxN];

int C(int x) {
    for (int i = 0; i <= n; i++) {
        if (((x >> i) & 1) == 0) return i;    
    }
    return n + 1;
}

void dfs(int x) {
    f[x] = 1 << a[x];
    for (auto v : G[x]) {
        dfs(v);
        f[x] |= f[v];
    }
    ret += C(f[x]);
}

void dfs1(int x) {
    if (x == n + 1) {
        // for (int i = 1; i <= n; i++) cout << a[i] << ' ';
        // cout << '\n';
        ret = 0;
        dfs(1);
        // cout << ret << '\n';
        ans = max(ans, ret);
        return;
    }
    for (int i = 0; i < n; i++) {
        a[x] = i;
        dfs1(x + 1);
    }
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios:: sync_with_stdio(0), cin.tie(0);
    int T;
    for (cin >> T; T; T--) {
        cin >> n >> m;
        ans = 0;
        for (int i = 1; i <= n; i++) {
            G[i].clear();
        }
        for (int i = 2; i <= n; i++) {
            int x; cin >> x;
            G[x].push_back(i);
        }
        dfs1(1);
        cout << ans << '\n';
    }
    return 0;
}