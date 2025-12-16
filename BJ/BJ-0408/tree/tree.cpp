#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define LL __int128
#define pii pair < int , int >
#define mp(i, j) make_pair(i, j)

const int N = 8005;
ll n, m, tot[N], col[N], siz[N], pre[N], suf[N];
vector < int > G[N];

void dfs(int u) {
    tot[u] = 0, col[u] = 0;
    siz[u] = 1;
    if(G[u].empty()) return tot[u] = 1, void();
    for(int to : G[u]) dfs(to), siz[u] += siz[to];
    int sizz = G[u].size();
    for(int i = 0; i < sizz; i++) {
        if(i) pre[i] = pre[i - 1];
        else pre[i] = 0;
        pre[i] += siz[G[u][i]];
    }
    for(int i = sizz - 1; i >= 0; i--) {
        if(i < sizz - 1) suf[i] = suf[i + 1];
        else suf[i] = 0;
        suf[i] += siz[G[u][i]];
    }
    tot[u] = -1;
    for(int i = 0; i < sizz; i++) {
        int si = 0;
        if(i) si += pre[i - 1];
        if(i < sizz - 1) si += suf[i + 1];
        int to = G[u][i];
        if(tot[to] + col[to] + si + 2 >= tot[u]) {
            tot[u] = tot[to] + col[to] + si + 2;
            col[u] = col[to] + si + 1;
        }
    }
    ll mx = 0;
    for(int i = 0; i < sizz; i++) mx = max(mx, col[G[u][i]]);
    ll sum = 0;
    for(int i = 0; i < sizz; i++) sum += tot[G[u][i]];
    if(mx + 2 + sum > tot[u])
        tot[u] = mx + 2 + sum, col[u] = mx + 1;
    if(siz[u] >= tot[u]) tot[u] = siz[u], col[u] = siz[u] - 1;
}

void solvetask() {
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        int fa; cin >> fa;
        G[fa].push_back(i);
    }
    dfs(1);
    cout << tot[1] << "\n";
    for(int i = 1; i <= n; i++) G[i].clear();
    return;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while(t --) solvetask();
    return 0;
}
