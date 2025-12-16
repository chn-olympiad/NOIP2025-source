#include <bits/stdc++.h>

#define fst first
#define snd second

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

using ll = long long;
using ld = long double;
using namespace std;
const int N = 8005, M = 805;
ll T, n, m, ans;
int siz[N], maxn[M];
vector <int> G[N];
void dfs(int cur, int lvl) {
    siz[cur] = 1;
    for (auto v : G[cur]) dfs(v, lvl + 1), siz[cur] += siz[v], maxn[lvl] = max(maxn[lvl], siz[v]);
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> T;
    while (T--) {
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) G[i].clear(), siz[i] = 0;
        for (int i = 0; i <= m; i++) maxn[i] = 0;
        for (int i = 2; i <= n; i++) { int p; cin >> p; G[p].push_back(i); }
        dfs(1, 0);
        for (int i = 0; i <= m; i++) ans += maxn[i];
        ans += siz[1];
        cout << ans << '\n';
    }
    return 0;
}