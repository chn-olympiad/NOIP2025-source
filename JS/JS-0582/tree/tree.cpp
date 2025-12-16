#include <bits/stdc++.h>
using namespace std;
const int N = 20;
int T, n, m; vector<int> G[N];
int cnt[N], a[N], kk, ans, sum;
void Get(int u) {
    cnt[a[u]]++; while (cnt[kk]) kk++;
    for (int v : G[u]) Get(v);
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    for (; T--; ) {
        scanf("%d%d", &n, &m);
        int k = 1; for (int i = 1; i <= n; i++) k *= n;
        for (int i = 2, j; i <= n; i++) scanf("%d", &j), G[j].push_back(i);
        ans = 0;
        for (int i = 0; i < k; i++) {
            for (int val = i, j = 1; j <= n; j++, val /= n)
                a[j] = val % n;
            sum = 0;
            for (int j = 1; j <= n; j++) {
                memset(cnt, 0, sizeof cnt), kk = 0;
                Get(j), sum += kk;
            } ans = max(ans, sum);
        } printf("%d\n", ans);
    }
    return 0;
}