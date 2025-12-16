#include <bits/stdc++.h>
using namespace std;
int t, n, m;
vector<int> v[8005];
long long in[8005], num[8005], dep[8005], sum[8005], fa[8005], ans;
void dfs1(int u) {
    num[u] += 1;
    num[fa[u]] += num[u];
    in[fa[u]]--;
    dep[fa[u]] = max(dep[fa[u]], dep[u] + 1);
    if(in[fa[u]] == 0) {
        dfs1(fa[u]);
    }
}
void dfs2(int u, int d) {
    int tmp = 0, maxa = -1;
    ans += num[u];
    for(int i = 0; i < v[u].size(); i++) {
        if((1 + dep[v[u][i]]) * dep[v[u][i]] / 2 - (d - dep[u] + 1) * num[v[u][i]] > 0) {
           ans += (1 + dep[v[u][i]]) * dep[v[u][i]] / 2 - (d - dep[u] + 1) * num[v[u][i]];
        }
        if(dep[u] == dep[v[u][i]] + 1 && maxa < num[u]) {
            tmp = v[u][i];
            maxa = num[u];
        }
    }
    if(tmp == 0) {
        return;
    }
    dfs2(tmp, d);
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while(t--) {
        for(int i = 1; i <= 8000; i++) {
            v[i].clear();
        }
        memset(in, 0, sizeof(in));
        memset(num, 0, sizeof(num));
        memset(dep, 0, sizeof(dep));
        memset(sum, 0, sizeof(sum));
        memset(fa, 0, sizeof(fa));
        ans = 0;
        scanf("%d %d", &n, &m);
        for(int i = 2; i <= n; i++) {
            int x;
            scanf("%d", &x);
            v[x].push_back(i);
            in[x]++;
            fa[i] = x;
        }

        for(int i = 1; i <= n; i++) {
            if(in[i] == 0) {
                dep[i] = 1;
                dfs1(i);
            }
        }
        dfs2(1, dep[1]);
        printf("%lld\n", ans);
    }
    return 0;
}
