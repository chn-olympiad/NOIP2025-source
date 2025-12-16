#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e4 + 5;
int n, m;
vector<int> tr[MAXN];
pair<int, int> deep_rec[MAXN];
int seq[MAXN];
int deep[MAXN];
int chose[MAXN];
void make_deep(int u, int dep) {
    deep[u] = dep;
    for (int v : tr[u]) {
        make_deep(v, dep + 1);
    }
}
int ans = 0;
int t;
int ans_rec[MAXN];
set<int> checkuse[MAXN];
void get_ans() {
    for (int i = 1; i <= n; i++) checkuse[i].clear();
    int res = 0;
    for (int i = 1; i <= n; i++) {
        for (int v : tr[deep_rec[i].second]) {
            for (int temp : checkuse[v]) {
                checkuse[deep_rec[i].second].insert(temp);
            }
        }
        checkuse[deep_rec[i].second].insert(chose[deep_rec[i].second]);
        for (int j = 0; j <= n + 1; j++) {
            if (checkuse[deep_rec[i].second].count(j) == 0) {
                res += j;
                break;
            }
        }
    }
    ans = max(ans, res);
}
void dfs(int pos) {
    if (pos == n + 1) {
        // printf("t %d checking ans\n", t);
        // for (int i = 1; i <= n; i++) {
        //     printf("%d ", chose[deep_rec[i].second]);
        // }
        // printf("\n");
        get_ans();
    } else {
        int tempmax = -1;
        for (int v : tr[deep_rec[pos].second]) {
            tempmax = max(tempmax, chose[v]);
        }
        for (int i = tempmax + 1; i <= n; i++) {
            chose[deep_rec[pos].second] = i;
            dfs(pos + 1);
        }
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d", &n, &m);
        for (int i = 1; i <= n; i++) tr[i].clear();
        for (int i = 2; i <= n; i++) {
            int father; scanf("%d", &father);
            tr[father].push_back(i);
        }
        make_deep(1, 0);
        for (int i = 1; i <= n; i++) {
            deep_rec[i] = make_pair(deep[i], i);
        }
        sort(deep_rec + 1, deep_rec + n + 1, greater<pair<int, int> >());
        dfs(1);
        printf("%d\n", ans);
    }
    return 0;
}