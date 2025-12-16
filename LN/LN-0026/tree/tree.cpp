#include<bits/stdc++.h>
#define FILE "tree"
using namespace std;

namespace FakeWilson {
const int N = 8e3 + 5;
const int K = (1 << 18) + 5;
const int M = 25;
int head[N], dp[M][K], tmp[M][K], sz[M];
vector<int> sta[M];
int n, cnt;

struct Edge {
    int to, next;
} e[N << 1];

void add(int u, int v) {
    e[++cnt].to = v;
    e[cnt].next = head[u];
    head[u] = cnt;
}

int lowbit(int x) {
    return (x & (-x));
}

void dfs(int u, int fa) {
    sz[u] = 0;
    for(int i = head[u]; i; i = e[i].next) {
        int v = e[i].to;
        if(v == fa) continue;
        dfs(v, u);
        for(int j = 0; j <= sz[u]; j++) {
            for(auto x : sta[j]) tmp[u][x] = dp[u][x];
        }
        for(int k1 = 0; k1 <= sz[u]; k1++) {
            for(int k2 = 0; k2 <= sz[v]; k2++) {
                for(auto S : sta[k1]) {
                    for(auto T : sta[k2]) {
                        dp[u][S | T] = max(dp[u][S | T], tmp[u][S] + dp[v][T]);
                    }
                }
            }
        }
        sz[u] += sz[v];
    }
    for(int i = 0; i <= sz[u]; i++) {
        for(auto x : sta[i]) tmp[u][x] = dp[u][x];
    }
    for(int i = 0; i <= sz[u]; i++) {
        for(auto S : sta[i]) {
            for(int j = 0; j <= n - 1; j++) {
                dp[u][S | (1 << j)] = max(dp[u][S | (1 << j)], tmp[u][S]);
            }
        }
    }
    sz[u]++;
    for(int i = 0; i <= sz[u]; i++) {
        for(auto S : sta[i]) {
            int w = ((1 << (n + 1)) - 1) ^ S;
            w = __lg(lowbit(w));
            dp[u][S] += w;
        }
    }
}

void solve() {
    int m;
    scanf("%d%d", &n, &m);
    cnt = 0, memset(head, 0, sizeof(head));
    for(int i = 2; i <= n; i++) {
        int fa;
        scanf("%d", &fa);
        add(i, fa), add(fa, i);
    }
    if(n == 1) {puts("1"); return;}
    memset(dp, 0, sizeof(dp));
    memset(tmp, 0, sizeof(tmp));
    for(int i = 0; i <= n; i++) sta[i].clear();
    for(int S = 0; S <= (1 << n) - 1; S++) {
        int k = __builtin_popcount(S);
        sta[k].push_back(S);
    }
    dfs(1, 0);
    int ans = 0;
    // cout << sz[4] << endl;
    for(int i = 0; i <= (1 << n) - 1; i++) {
        // if(dp[4][i] != 0) cout << i << " " << dp[4][i] << endl;
        ans = max(ans, dp[1][i]);
    }
    printf("%d\n", ans);
}

signed main() {
    int T;
    scanf("%d", &T);
    while(T--) solve();
    return 0;
}

}

signed main() {
    freopen(FILE".in", "r", stdin);
    freopen(FILE".out", "w", stdout);
    return FakeWilson::main();
}