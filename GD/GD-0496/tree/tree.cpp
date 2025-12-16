#include<cstdio>
#include<vector>
const int N=8e3+1;
std::vector<int> e[N];
std::pair<int, int> dp[N][2];
int sz[N];
void dfs(int u) {
    dp[u][0]=dp[u][1]=std::make_pair(0, 0);
    sz[u]=1;
    if(e[u].empty()) {
        dp[u][0]=std::make_pair(1, 0);
        dp[u][1]=std::make_pair(1, 0);
        return;
    }
    int maxn=0, mm=0;
    for(int v:e[u]) {
        dfs(v);
        sz[u]+=sz[v];
        if(dp[v][0].first>=dp[v][1].first) {
            dp[u][0].first+=dp[v][0].first;
            maxn=std::max(maxn, dp[v][0].second);
        }
        else {
            dp[u][0].first+=dp[v][1].first;
            maxn=std::max(maxn, dp[v][1].second);
        }
        maxn=std::max(maxn, dp[v][0].second);
        mm=std::max(mm, dp[v][1].first);
    }
    dp[u][1].first+=sz[u]+mm;
    dp[u][1].second=sz[u]-1;
    dp[u][0].first+=maxn+2;
    dp[u][0].second=maxn+1;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    scanf("%d", &T);
    while(T--) {
        int n, m;
        scanf("%d %d", &n, &m);
        for(int i=1; i<=n; i++) {
            e[i].clear();
        }
        for(int i=2; i<=n; i++) {
            int p;
            scanf("%d", &p);
            e[p].emplace_back(i);
        }
        dfs(1);
        printf("%d\n", std::max(dp[1][0].first, dp[1][1].first));
    }
}