#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#define ll long long

using namespace std;

const int NR = 8010;
int n, m;
int p[NR];
int z[NR];
vector<int> G[NR];
ll ans = 0;
bool vis[1000][1000];

ll check(int u) {
    ll sum = 0;
    for(int i = 0; i <= n; i++) {
        vis[u][i] = false;
    }
    vis[u][z[u]] = true;
    for(int v : G[u]) {
        sum += check(v);
        for(int i = 0; i <= n; i++) {
            vis[u][i] |= vis[v][i];
        }
    }
    for(int i = 0; i <= n; i++) {
        if(!vis[u][i]) {
            sum += i;
            break;
        }
    }
    return sum;
}

void dfs(int u) {
    if(u > n) {
        ans = max(ans, check(1));
        return;
    }
    for(int i = 0; i <= n; i++) {
        z[u] = i;
        dfs(u + 1);
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    scanf("%d", &T);
    while(T--) {
        scanf("%d%d", &n, &m);
        for(int i = 2; i <= n; i++) {
            scanf("%d", &p[i]);
            G[p[i]].push_back(i);
        }
        ans = 0;
        dfs(1);
        printf("%lld\n", ans);
        for(int i = 1; i <= n; i++) G[i].clear();
    }
    return 0;
}
