#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8e3+9;

ll T, n, m, sz[N], sta[N], top, w[N], v[N][25], ans, fa[N];
vector<int> e[N], son[N];
void dfs(int x) {
    sz[x] = 1;
    for (auto y : e[x]) {
        dfs(y); sz[x] += sz[y];
    }
    sta[++top] = x;
}
void DFS(int I) {
    int x = sta[I];
    if (I > n) {
        memset(v, 0, sizeof v);
        ll tmp = 0;
        for (int i = 1; i <= n; i++) {
            int x = sta[i];
            for (auto y : e[x]) {
                for (int i = 0; i <= n; i++) v[x][i] |= v[y][i];
            }
            v[x][w[x]] = 1;
            int tot = 0;
            while (v[x][tot]) tot++;
            tmp += tot;
        }
        ans = max(ans, tmp);
        return ;
    }
    if (e[x].size() == 0) {
        for (int i = 0; i < n; i++)
            w[x] = i, DFS(I+1);
    }
    else {
        w[x] = 0;
        for (auto y : e[x]) {w[x] = max(w[x], w[y]);}
        w[x]++;
        DFS(I+1);
    }
}
void substack_A() {
    top = 0; dfs(1);
    ans = 0;
    DFS(1);
    cout << ans << '\n';
}
void substack_B() {
    top = 0; dfs(1);
    int mx = 0; ans = 0;
    for (auto y : e[1]) {
        if (sz[y] > 1) ans += sz[y]+1;
        else ans += 1;
        if (sz[y] > sz[mx]) mx = y;
    }
    cout << sz[mx]+1 + ans << '\n';
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> T;
    while (T--) {
        for (int i = 1; i <= n; i++) e[i].clear(), son[i].clear();
        cin >> n >> m;
        for (int i = 2, x; i <= n; i++) {
            cin >> x;
            e[x].push_back(i);
            fa[i] = x;
        }
        if (m <= 2) {
            substack_B();
        }
        else {
            substack_A();
        }
    }
    return 0;
}
