#include <iostream>
#include <vector>
#define int long long

using namespace std;

const int MaxN = 14;

int f[MaxN][1 << MaxN], p[MaxN], n, t, ans, res, m;
vector<int> g[MaxN];

int get(int x) {
    for (int i = 0; i < n; i++) {
        if ((x & (1 << i)) == 0) return i;
    }
    return n;
}

void DFS(int x) {
    fill(f[x], f[x] + (1 << n), -1e14);
    for (int i = 0; i < n; i++) {
        f[x][(1 << i)] = 0;
    }
    for (int i : g[x]) {
        DFS(i);
        int tmp[1 << MaxN];
        for (int i = 0; i < (1 << n); i++) {
            tmp[i] = f[x][i];
        }
        for (int i = (1 << n) - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (i & (1 << j)) tmp[i ^ (1 << j)] = max(tmp[i ^ (1 << j)], tmp[i]);
            }
        }
        for (int j = (1 << n) - 1; j >= 0; j--) {
            for (int k = j; k; k = (k - 1) & j) {
                f[x][j] = max(f[x][j], tmp[j ^ k] + f[i][k]);
            }
        }
    }
    for (int i = 0; i < (1 << n); i++) {
        ans = max(ans, f[x][i] += get(i));
    }
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    for (cin >> t; t; t--) {
        cin >> n >> m, ans = 0;
        for (int i = 1; i <= n; i++) {
            vector<int>().swap(g[i]);
        } 
        for (int i = 2, p; i <= n; i++) {
            cin >> p, g[p].push_back(i);
        } 
        DFS(1);
        cout << ans << '\n';
    }
    return 0;
}