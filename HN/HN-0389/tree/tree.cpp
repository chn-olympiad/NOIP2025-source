#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 8005;
int n, m, v[N], sum, ans;
vector<int> g[N];
set<int> s[N];
inline void dfs1(int x) {
    s[x].clear();
    s[x].insert(v[x]);
    for(int y : g[x]) {
        dfs1(y);
        for(int i : s[y]) s[x].insert(i);
    }
    int lst = 0;
    for(int i : s[x]) {
        if(i != lst) break;
        lst++;
    }
    sum += lst;
}
inline void dfs(int p) {
    if(p > n) {
        sum = 0, dfs1(1), ans = max(ans, sum);
        return;
    }
    for(int i = 0; i <= n; i++) {
        v[p] = i;
        dfs(p + 1);
    }
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    int t;
    cin >> t;
    while(t--) {
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) g[i].clear();
        for(int i = 2, x; i <= n; i++) {
            cin >> x;
            g[x].push_back(i);
        }
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}