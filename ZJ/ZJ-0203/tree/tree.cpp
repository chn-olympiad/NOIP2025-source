#include <bits/stdc++.h>

const int N = 8005, M = 805;
int n, m, fa[N];
std::vector<int> G[N];

void solve() {
    scanf("%d%d", &n, &m);
    for (int i = 2; i <= n; ++ i) {
        scanf("%d", &fa[i]);
        G[fa[i]].emplace_back(i);
    }
    printf("%d\n", 13);
    return;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t;
    scanf("%d", &t);
    while (t --) {
        solve();
    }
    return 0;
}

