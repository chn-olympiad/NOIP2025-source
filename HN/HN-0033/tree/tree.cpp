#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>

using namespace std;

const int kmax = 8005;

int t, n, m;
vector<int> e[kmax];
int a[kmax];
bool b[kmax][kmax];
int f[kmax], res;

int Calc() {
    for(int i = 1; i <= n; i++) for(int j = 0; j <= n; j++) b[i][j] = 0;
    for(int x = 1; x <= n; x++) {
        for(int z = x; z; z = f[z]) {
            b[z][a[x]] = 1;
        }
    }
    int tot = 0;
    for(int x = 1; x <= n; x++) {
        for(int i = 0; i <= n + 1; i++) {
            if(!b[x][i]) {
                tot += i;
                break;
            }
        }
    }
    return tot;
}

void Dfs(int x) {
    if(x > n) {
        res = max(res, Calc());
        return;
    }
    for(int i = 0; i < n; i++) a[x] = i, Dfs(x + 1);
}

void Solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) e[i].clear();
    for(int y = 2, x; y <= n; y++) {
        cin >> x;
        e[x].push_back(y);
        f[y] = x;
    }
    res = 0;
    Dfs(1);
    cout << res << '\n';
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> t;
    while(t--) Solve();
    return 0;
}