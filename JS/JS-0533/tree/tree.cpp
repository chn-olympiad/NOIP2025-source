#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
typedef long long LL;
int n, m;
int h[N], e[N << 1], ne[N << 1], idx;
LL s[N], w[N], dep[N];
void add(int a, int b) {
    e[idx] = b, ne[idx] = h[a], h[a] = idx++;
}
int dfs(int u, int fa) {
    dep[u] = dep[fa] + 1;
    if(fa == e[h[u]] && ne[h[u]] == -1 && fa != -1) {
        w[u] = s[u] = 1;
        return 0;
    }
    int maxs = -1, sum = 0, mid = -1;
    for(int i = h[u]; ~i; i = ne[i]) {
        int j = e[i];
        if(fa == j) continue;
        int res = dfs(j, u);
        maxs = max(maxs, res); sum += res + 1;
        w[u] += w[j], s[u] += s[j];
        if(mid == -1 || s[j] * dep[j] - w[j] < s[mid] * dep[mid] - w[mid]) mid = j;
    }
    if(maxs == 0) {
        w[u] += 2;
        return sum;
    } else {
        w[u] += maxs + 2;
        for(int i = h[u]; ~i; i = ne[i]) {
            int j = e[i];
            if(fa == j) continue;
            if(s[j] * dep[j] > w[j] && j != mid) {
                w[j] = 0;
                maxs += s[j];
                w[u] += s[j] - w[j];
            }
        }
        return maxs + 1;
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    scanf("%d", &T);
    memset(h, -1, sizeof h);
    while(T--) {
        for(int i = 0; i <= n; i++) h[i] = -1, w[i] = s[i] = dep[i] = 0;
        idx = 0;
        scanf("%d%d", &n, &m);
        if(n == 1) {
            puts("1");
            continue;
        }
        if(m == 2) {
            printf("%d\n", n + 1);
            continue;
        }
        for(int i = 2; i <= n; i++) {
            int p;
            scanf("%d", &p);
            add(i, p); add(p, i);
        }
        dep[1] = 0;
        dfs(1, -1);
        printf("%lld\n", w[1]);
    }
    return 0;
}
