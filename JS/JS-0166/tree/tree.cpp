#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double db;

int test;
int n, m, fa[8010];
vector<int> edge[8010];

int p[8010];
ll ans;
ll res;

int cnt[8010];

ll dfs(int x) {
    int t;
    for (auto i : edge[x]) {
        res += dfs(i);
    }
    cnt[p[x]]++;
    for (int i = 0; i <= n + 1; i++)
        if (!cnt[i])
            return i;
}

void dsf(int x) {
    if (x == n + 1) {
        for (int i = 0; i <= n; i++)
            cnt[i] = 0;
        res = 0;
        res += dfs(1);
        ans = max(ans, res);
        return ;
    }
    for (int i = 0; i <= n; i++) {
        p[x] = i;
        dsf(x + 1);
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &test);
    while (test--) {
        scanf("%d%d", &n, &m);
        for (int i = 2; i <= n; i++) {
            scanf("%d", &fa[i]);
            edge[fa[i]].push_back(i);
        }
        dsf(1);
        printf("%lld\n", ans);
    }
    return 0;
}

