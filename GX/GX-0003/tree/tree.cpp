#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int MAXN = 8000, MAXM = 800;
ll n, m;
struct Edge {
    int to, next;
} edge[MAXN];
int eCnt = 1;
struct Node {
    int head, a;
    bool has[MAXN - 1];
} node[MAXN + 1];
void addEdge(int u, int v) {
    edge[eCnt].to = v;
    edge[eCnt].next = node[u].head;
    node[u].head = eCnt++;
}
ll getValue(int rt) {
    ll value = 0;
    int mex = 0;
    for (int i = 0; i < n; i++) node[rt].has[i] = false;
    for (int e = node[rt].head; e; e = edge[e].next) {
        value += getValue(edge[e].to);
        for (int i = 0; i < n; i++) {
            node[rt].has[i] |= node[edge[e].to].has[i];
        }
    }
    node[rt].has[node[rt].a] = true;
    while (node[rt].has[mex]) mex++;
    return value + mex;
}
ll ans = 0;
void dfs(int rt, int faV = -1) {
    if (rt > n) {
        ans = max(ans, getValue(1));
    }
    else {
        for (int i = 0; i < n; i++) {
            if (i == faV) continue;
            node[rt].a = i;
            dfs(rt + 1, i);
        }
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) {
        memset(edge, 0, sizeof edge);
        memset(node, 0, sizeof node);
        eCnt = 1;
        cin >> n >> m;
        for (int i = 2, fa; i <= n; i++) {
            cin >> fa;
            addEdge(fa, i);
        }
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}