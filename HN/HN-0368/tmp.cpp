#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 1e5 + 5, kMaxM = 2e5 + 5;

int n, m, h[kMaxN], to[kMaxM * 2], ne[kMaxM * 2];
int dfncnt, dfn[kMaxN], low[kMaxN], stk[kMaxN], top;

void Add(int u, int v) {
    static int tot = 1;
    to[++tot] = v, ne[tot] = h[u], h[u] = tot;
}

void Tarjan(int u, int pre) {
    dfn[u] = low[u] = ++dfncnt, stk[++top] = u;
    for (int i = h[u], v; i; i = ne[i]) {
        if ((i ^ pre) == 1) continue;
        v = to[i];
        if (!dfn[v]) {
            Tarjan(v, i);
            low[u] = min(low[u], low[v]);
        } else {
            low[u] = min(low[u], dfn[v]);
        }
    }
    if (low[u] == dfn[u]) {
        
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; i++) {
        cin >> u >> v;
        Add(u, v), Add(v, u);
    }
    return 0;
}