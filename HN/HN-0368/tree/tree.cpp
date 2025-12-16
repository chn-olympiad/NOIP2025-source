#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 18;

int T, n, m, f[kMaxN][1 << kMaxN], t[1 << kMaxN];
vector<int> g[kMaxN];

void Dfs(int u) {
    fill(f[u], f[u] + (1 << n), -1e9);
    for (int i = 0; i < n; i++) f[u][1 << i] = 0;
    for (int v : g[u]) {
        Dfs(v);
        for (int i = 0; i < 1 << n; i++) t[i] = f[u][i], f[u][i] = -1e9;
        for (int i = 0; i < 1 << n; i++) {
            if (t[i] < 0) continue;
            for (int j = 0; j < 1 << n; j++) {
                f[u][i | j] = max(f[u][i | j], f[v][j] + t[i]);
            }
        }
    }
    for (int i = 0; i < 1 << n; i++) {
        f[u][i] += __builtin_ctz(~i);
    }
}

void Clear() {
    for (int i = 0; i < n; i++) {
        g[i].clear();
    }
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	// freopen("tree2.in", "r", stdin);
    // freopen("in.txt", "r", stdin);
	// freopen("out.txt", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
    for (cin >> T; T; T--, Clear()) {
        cin >> n >> m;
        for (int i = 1, p; i < n; i++) {
            cin >> p, g[p - 1].push_back(i);
        }
        Dfs(0);
        cout << *max_element(f[0], f[0] + (1 << n)) << '\n';
    }
	return 0;
}
/*
ulimit -s 102400 && g++ -std=c++14 -O2 -static -o tree tree.cpp && time ./tree
*/