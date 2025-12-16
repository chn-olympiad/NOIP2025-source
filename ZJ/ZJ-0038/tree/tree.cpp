#include <bits/stdc++.h>
using namespace std;

#define file(name) assert(freopen(#name".in", "r", stdin)), assert(freopen(#name".out", "w", stdout))
#define _f(i, a, b) for(int i = a; i <= b; ++i)
#define _d(i, a, b) for(int i = a; i >= b; --i)
using ll = long long;
using pii = pair<int, int>;
#define fi first
#define se second
#define all(container) container.begin(), container.end()

constexpr int N = 8e3 + 5;

int n, m, fa[N], a[N], val[N], h[N], cnt[N], mxc, mxp, siz[N];
vector<int> G[N];
vector<int> vec[N];
set<int> s;
mt19937 rnd(time(0));

void dfs(int x) {
    siz[x] = rnd() & 15;
    if(G[x].empty()) return h[x] = 1, void();
    for(int v : G[x]) dfs(v), siz[x] += siz[v], h[x] = max(h[x], h[v] + 1);
}
void dfss(int x) {
    vec[x].clear();
    if(a[x] != -1) vec[x].emplace_back(a[x]);
    for(int v : G[x]) {
        dfss(v);
        for(int it : vec[v]) vec[x].emplace_back(it);
        vec[v].clear();
    }
    sort(all(vec[x])), vec[x].erase(unique(all(vec[x])), vec[x].end());
    val[x] = -1;
    _f(i, 0, (int)vec[x].size() - 1) if(vec[x][i] != i) {
        val[x] = i;
        break;
    } 
    if(val[x] == -1) val[x] = vec[x].size();
}
void get() {
    dfss(1);
}
void solve(int x) {
    sort(all(G[x]), [&](int x, int y) { return siz[x] > siz[y]; });
    for(int v : G[x]) solve(v);
    int u = x;
    mxc = 0;
    while(u) {
        ++cnt[val[u]];
        if(cnt[val[u]] > mxc) mxc = cnt[val[u]], mxp = val[u];
        u = fa[u];
    }
    a[x] = mxp;
    u = x;
    while(u) {
        --cnt[val[u]];
        u = fa[u];
    }
    get();
}

void solve() {
    cin >> n >> m;
    _f(i, 1, n) G[i].clear();
    _f(i, 2, n) cin >> fa[i], G[fa[i]].emplace_back(i);
    if(m == 2) {
        dfs(1);
        int mx = 0;
        for(int x : G[1]) {
            if(G[x].empty()) continue;
            int cnt = 0;
            for(int v : G[x]) {
                a[v] = cnt++;
            }
            mx = max(mx, cnt);
            a[x] = cnt++;
        }
        for(int x : G[1]) {
            if(G[x].size()) continue;
            a[x] = ++mx;
        }
        a[1] = ++mx;
        get();
        int ans = 0;
        _f(i, 1, n) ans += val[i];
        cout << ans << '\n';
        return ;
    }
    int ret = 0;
    int B = n <= 40 ? 1000 : 100;
    _f(t, 1, B) {
        _f(i, 1, n) h[i] = 0, a[i] = -1, val[i] = 0;
        dfs(1);
        solve(1);
        int ans = 0;
        _f(i, 1, n) ans += val[i];
        // cout << ans << '\n';
        ret=  max(ret ,ans);
    }
    cout << ret << '\n';
    
}

signed main() {
    file(tree);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int tt; cin >> tt;
    while(tt--)
    solve();
    return 0;
}