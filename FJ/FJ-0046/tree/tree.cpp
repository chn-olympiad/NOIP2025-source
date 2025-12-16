#include <bits/stdc++.h>

using namespace std;

const int N = 305;
using ull = unsigned long long;

int t, m;
vector<int> e[N];
int n, a[N], b[N];
int tot = 0, ans;
// int mx[N][N];
set<int> s[N];

void dfs2(int x) {
    s[x].clear();
    s[x].insert(a[x]);
    for (auto i : e[x]) {
        dfs2(i);
        for (auto j : s[i]) s[x].insert(j);
    }
    int tp = 0;
    while (s[x].count(tp)) ++tp;
    // cout << x << ' ' << tp << '\n';
    tot += tp;
}

void dfs1(int now) {
    if (now == n+1) {
        tot = 0;
        dfs2(1);
        ans = max(ans, tot);
        return;
    }
    for (int i = 0; i <= min(n, 6); i++) {
        a[now] = i;
        dfs1(now + 1);
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) e[i].clear();
        for (int i = 2, x; i <= n; i++) cin >> x, e[x].push_back(i);
        // if (n == 5) continue;
        
        ans = 0;
        dfs1(1);
        cout << ans << '\n';
    }

    return 0;
}