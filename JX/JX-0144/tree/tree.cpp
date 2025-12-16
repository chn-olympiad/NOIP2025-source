#include <iostream>
#include <cstring>
#include <algorithm>
#include <vector>
using namespace std;
using LL = long long;
const int N = 8010;
int n, m, p[N], w[N], mex[N], dep[N];
vector<int> g[N];
void dfs(int u, int depth){
    dep[u] = depth;
    int idx = 0, last = 0;
    bool flag = false;
    for (int v : g[u])
        flag |= g[v].size();
    if (!flag)
        for (int v : g[u])
            w[v] = idx ++ , mex[v] = !w[v];
    else {
        int maxv = 0;
        for (int v : g[u])
            if (g[v].size()) dfs(v, depth + 1);
            else mex[v] = 1, w[v] = 0;
    }
    for (int v : g[u])
        w[u] = max(w[u], w[v]);
    w[u] ++ , mex[u] = w[u] + 1;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T; scanf("%d", &T);
    while (T -- ){
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i ++ ) g[i].clear();
        for (int i = 2; i <= n; i ++ )
            scanf("%d", &p[i]), g[p[i]].push_back(i);
        if (m == 0){ puts("1"); continue; }
        if (m == 1){
            printf("%d\n", n + 1);
            continue;
        }
        dfs(1, 0);
        LL res = 0;
        for (int i = 1; i <= n; i ++ ) res += mex[i];
        printf("%lld\n", res);
    }
    return 0;
}


