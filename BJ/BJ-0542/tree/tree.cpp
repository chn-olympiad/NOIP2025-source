#include <bits/stdc++.h>
using namespace std;

const int INF = 0x3f3f3f3f;
int T, n, m, g[8005], dp[15];
int f[8005], sz[8005];
vector<int> e[8005];

void dfs(int u){
    sz[u] = 1;
    for (int v : e[u]){
        dfs(v);
        sz[u] += sz[v]; 
    }
}

int cal(int u){
    int res = 0, cnt = 0;
    for (int v : e[u]){
        if (sz[v] == 1) { 
            cnt++;
            continue;
        }
        res += cal(v);
        f[u] = max(f[u], f[v] + 1);
    }
    if (!f[u]) res++;
    f[u] += cnt;
    return res + f[u] + 1;
}

int calc(int u){
    int res = 0;
    for (int v : e[u]){
        res |= calc(v);
        dp[u] += dp[v];
    }
    res |= (1 << g[u]);
    for (int i = n; i >= 0; i--){
        if ((res & ((1 << i) - 1)) == ((1 << i) - 1)){
            dp[u] += i;
            break;
        }
    }
    return res;
}

int pr(int x){
    if (x > n) { memset(dp, 0, sizeof dp); calc(1); return dp[1]; }
    int ret = 0;
    for (int i = 0; i <= n; i++){
        g[x] = i;
        ret = max(ret, pr(x + 1));
    }
    return ret;
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while (T--){
        scanf("%d%d", &n, &m); 
        for (int i = 1; i <= n; i++){
            e[i].clear();
        }
        for (int i = 2; i <= n; i++){
            int x; scanf("%d", &x);
            e[x].push_back(i);
        }
        if (n <= 7){
            printf("%d\n", pr(1));
        }
        else {
            memset(f, 0, sizeof f); dfs(1);
            printf("%d\n", cal(1));
        }
    }

    return 0;
}