#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int n, m, sz[8005];
vector<pair<int, int>> f[8005][5];
vector<pair<int, int>> g[8005];
vector<int> G[8005];

pair<int, int> ad(const pair<int, int>& x, const pair<int, int>& y) {
    return {max(x.first, y.first), x.second + y.second};
}
pair<int, int> Max(const pair<int, int>& x, const pair<int, int>& y, const int& d) {
    return x.second + d * x.first == y.second + d * y.first ? (x.first > y.first ? x : y) : x.second + d * x.first > y.second + d * y.first ? x : y;
}

void dfs(int p) {
    for (int i = 0; i < 5; i++) vector<pair<int, int>>().swap(f[p][i]);
    vector<pair<int, int>>().swap(g[p]);
    for (int i = 0; i < 5; i++) f[p][i].push_back({0, 0});
    g[p].push_back({0, 0});
    sz[p] = 0;
    for (int q : G[p]) {
        dfs(q);
        for (int i = 0; i < sz[q]; i++) {
            for (int j = 0; j < 5; j++) f[p][j].push_back({0, 0});
            g[p].push_back({0, 0});
        }
        for (int i = sz[p]; i >= 0; i--) {
            vector<pair<int, int>> y;
            for (int k = 0; k < 5; k++) y.push_back(f[p][k][i]);
            for (int j = sz[q]; j >= 0; j--) {
                pair<int, int> x = g[p][i];
                for (int k = 0; k < 5; k++) {
                    g[p][i + j] = max({g[p][i + j], ad(x, g[q][j]), ad(x, f[q][k][j]), ad(f[p][k][i], g[q][j])});
                }
                for (int k = 0; k < 5; k++) for (int l = 0; l < 5; l++) f[p][k][i + j] = Max(f[p][k][i + j], ad(y[k], f[q][l][j]), k);
                // f[p][i + j] = Max(f[p][i + j], ad(f[p][i], f[q][j]));
                // f[p][i + j] = Max(Max(Max(f[p][i + j], ad(x, f[q][j])), Max(ad(x, g[q][j]), ad(g[p][i], f[q][j]))), ad(g[p][i], g[q][j]));
                // g[p][i + j] = max({g[p][i + j], ad(g[p][i], g[q][j]), ad(x, g[q][j]), ad(g[p][i], f[q][j]), ad(x, f[q][j])});
                // cerr << p << ' ' << i << ' ' << q << ' ' << j << ' ' << f[p][i].first << ' ' << f[p][i].second << '\n';
            }
        }
        sz[p] += sz[q];
    }
    // cerr << p << '\n'; for (int i = 0; i <= sz[p]; i++) cerr << i << ' ' << g[p][i].first << ' ' << g[p][i].second << '\n';
    for (int i = 0; i < 5; i++) f[p][i].push_back({0, 0});
    g[p].push_back({0, 0});
    for (int i = sz[p]; i >= 0; i--) {
        for (int k = 0; k < 5; k++) {
            // cerr << "K : " << k << '\n';
            // cerr << g[p][i].first << ' ' << g[p][i].second << '\n';
            f[p][k][i + 1] = Max(f[p][k][i + 1], Max(f[p][k][i], g[p][i], k), k);
            for (int l = 0; l < 5; l++) if (k ^ l) f[p][k][i + 1] = Max(f[p][k][i + 1], f[p][l][i], k);
            g[p][i + 1] = max(g[p][i + 1], f[p][k][i]);
        }
        g[p][i + 1] = max(g[p][i + 1], g[p][i]);
        for (int k = 0; k < 5; k++) {
            f[p][k][i].first++;
            f[p][k][i].second += f[p][k][i].first;
        }
        g[p][i].first++;
        g[p][i].second += g[p][i].first;
    }
    // cerr << p << '\n'; for (int i = 0; i <= sz[p]; i++) cerr << i << ' ' << f[p][0][i].first << ' ' << f[p][0][i].second << '\n';
    sz[p]++;
    for (int i = 0; i <= sz[p]; i++) {
        for (int j = 1; j <= i; j++) {
            for (int k = 0; k < 5; k++) {
                for (int l = 0; l < 5; l++) f[p][k][i - j] = Max(f[p][k][i - j], {f[p][l][i].first + j, f[p][l][i].second + j}, k);
                g[p][i - j] = max(g[p][i - j], {f[p][k][i].first + j, f[p][k][i].second + j});
            }
            g[p][i - j] = max(g[p][i - j], {g[p][i].first + j, g[p][i].first + j});
        }
    }
    for (int i = 0; i <= sz[p]; i++) {
        pair<int, int> y = g[p][i];
        vector<pair<int, int>> x;
        for (int k = 0; k < 5; k++) x.push_back(f[p][k][i]);
        for (int k = 0; k < 5; k++) {
            for (int l = 0; l < 5; l++) f[p][k][i] = Max(f[p][k][i], x[l], k);
            g[p][i] = max(g[p][i], x[k]);
        }
    }
    // cerr << p << '\n'; for (int i = 0; i <= sz[p]; i++) cerr << i << ' ' << g[p][i].first << ' ' << g[p][i].second << '\n';
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) G[i].clear();
    for (int i = 2, f; i <= n; i++) cin >> f, G[f].push_back(i);
    dfs(1);
    cout << f[1][0][0].second << '\n';
}

signed main() {
#ifdef LARRIX
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
#endif
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T; cin >> T;
    while (T--) solve();
    return 0;
}
/*
g++ -o tree tree.cpp -std=c++14 -O2 -DLARRIX ; if [ $? -eq 0 ]; then /usr/bin/time -f "%es, %MKB" ./tree ; fi
*/