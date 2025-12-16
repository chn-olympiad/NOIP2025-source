#include <bits/stdc++.h>
#define all(x) x.begin (), x.end ()
#define x first
#define y second
using namespace std;
using ll = long long;
using db = double;

template <typename T>
ostream & operator << (ostream &os, const vector <T> &a) {
    for (auto &v : a) os << v << ' ';
    return os;
}

template <typename T>
void cmax (T &a, const T &b) {if (a < b) a = b;}
template <typename T>
void cmin (T &a, const T &b) {if (a > b) a = b;}

void init () {
    
}

void solve () {
    int n, m; cin >> n >> m;
    vector <vector <int>> e (n + 1, vector <int> (0, 0));
    for (int i = 2; i <= n; i++) {
        int v; cin >> v;
        e[v].push_back (i);
        e[i].push_back (v);
    }

    if (m == 2) {
        cout << n + 1 << '\n';
        return ;
    }

    vector <int> dep (n + 1, 0), f (n + 1, 0);
    auto dfs = [&](auto &&self, int u, int fa) -> void {
        f[u] = fa;
        for (auto v : e[u]) if (v != fa) {
            dep[v] = dep[u] + 1;
            self (self, v, u);
        }
    };
    dfs (dfs, 1, 0);

    vector <set <int>> st (n + 1, set <int> ());
    vector <int> mex (n + 1, 0);
    vector <int> c (n, 0); iota (all(c), 1);
    sort (all(c), [&](int x, int y) {return dep[x] > dep[y];});

    auto get = [&](int u, int x) -> int {
        int ans = (mex[u] == x ? 1 : 0);
        if (!ans) return ans;
        auto it = st[u].lower_bound (x);
        while (it != st[u].end () && *it == x + 1) {
            x++;
            ans++;
            it++;
        }
        return ans;
    };

    vector <int> vis (n + 1, 0);
    for (int k = 0; k < n; k++) {
        pair <pair <int, int>, int> maxx = {{0, 0}, 0};

        for (auto i : c) if (!vis[i]) {
            // cerr << i << ' ';

            pair <int, int> maxn = {0, 0};
            for (int j = 0; j <= n; j++) {
                int cnt = 0, x = i;
                while (x) {
                    cnt += get (x, j);
                    x = f[x];
                }
                cmax (maxn, {cnt, j});
            }

            cmax (maxx, {maxn, i});
        }

        int x = maxx.y;
        while (x) {
            st[x].insert (maxx.x.y);
            while (st[x].find (mex[x]) != st[x].end ()) mex[x]++;
            x = f[x];
        }

        vis[maxx.y] = 1;
    }

    ll ans = 0;
    for (int i = 1; i <= n; i++) ans += mex[i];
    cout << ans << '\n';
}

int main () {
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out" , "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (0), cout.tie (0);

    int t = 1;
    cin >> t;
    while (t--) solve ();
}