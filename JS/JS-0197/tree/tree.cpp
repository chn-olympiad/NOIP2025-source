#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

const int MAXN = 8848;

int n, m;
int ans;

int b[MAXN];

vector <int> g[MAXN];

pair <set <int>, int> getans(int u, int fa) {
    set <int> s;
    s.insert(b[u]);
    int cnt = 0;
    for (int v : g[u]) {
        if (v == fa) {
            continue;
        }
        auto i = getans(v, u);
        for (int j : i.first) {
            s.insert(j);
        }
        cnt += i.second;
    }
    int lst = -1;
    for (auto j : s) {
        if (j > lst + 1) {
            break;
        }
        lst = j;
    }
    cnt += lst + 1;
    return make_pair(s, cnt);
}

void dfs(int cur) {
    if (cur > n) {
        int t = getans(1, 0).second;
        ans = max(ans, t);
        return;
    }
    for (int i = 0; i <= n; ++i) {
        b[cur] = i;
        dfs(cur + 1);
    }
}

void solve() {
    ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        g[i].clear();
    }
    for (int i = 2; i <= n; ++i) {
        int fa;
        cin >> fa;
        g[fa].push_back(i);
        g[i].push_back(fa);
    }

    dfs(1);

    cout << ans << endl;
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}