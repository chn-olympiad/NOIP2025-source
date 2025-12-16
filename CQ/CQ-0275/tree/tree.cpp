#include <bits/stdc++.h>
using namespace std;

int T, n, m, a[8001], sum = 0, ans = 0;
vector <int> edges[8001];
bitset <20> f[8001];

void dfs2(int x) {
    f[x].reset();
    f[x].set(a[x]);
    for (auto y : edges[x]) {
        dfs2(y);
        f[x] |= f[y];
    }
    for (int i = 0; i < 20; i++)
        if (!bool(f[x][i])) {
            sum += i;
            break;
        }
}

void dfs(int x) {
    if (x == n + 1) {
        sum = 0;
        dfs2(1);
        ans = max(ans, sum);
        return;
    }
    for (int i = 0; i <= n; i++) {
        a[x] = i;
        dfs(x + 1);
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
            edges[i].clear();
        for (int i = 2; i <= n; i++) {
            int x;
            scanf("%d", &x);
            edges[x].push_back(i);
        }
        ans = 0;
        dfs(1);
        printf("%d\n", ans);
    }
}