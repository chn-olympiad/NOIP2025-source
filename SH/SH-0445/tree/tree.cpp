#include <bits/stdc++.h>

using namespace std;

namespace {
    ifstream fin("tree.in");
    ofstream fout("tree.out");

    const int N = 8e3 + 5;
    
    int t, n, m, sz[N], f[N];
    vector<int> ch[N];

    void dfs(int u) {
        sz[u] = 1, f[u] = 0;
        for (int v : ch[u]) dfs(v), sz[u] += sz[v], f[u] = max(f[u], f[v]);
        f[u] += sz[u];
    }

    void clear() { for (int i = 0; i < n; ch[++i].clear()); }

    void solve() {
        for (fin >> t; t--; dfs(1), fout << f[1] << '\n', clear()) {
            fin >> n >> m;
            for (int i = 1, p; i < n; fin >> p, ch[p].push_back(++i));
        }
    }
}

int main() { solve(); }