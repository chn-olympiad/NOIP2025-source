#include <bits/stdc++.h>
using namespace std;

const int N = 8005;
int n, m, ans;
vector<int> G[N];

void solve() {
    // clear here.
    ans = 0;
    cin >> n >> m;
    for (int i = 0; i <= n; ++i) G[i].clear();
    
    for (int i = 2; i <= n; ++i) {
        int p;
        cin >> p;
        G[p].push_back(i);
    }
    if (m == 2) {
        int mx = 0;
        for (auto v : G[1]) {
            ans += (G[v].size()+2);
            mx = max(mx, (int)G[v].size()+2);
        }
        cout << ans+mx << "\n";
        return;
    }
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    #ifndef MD
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    #endif
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}