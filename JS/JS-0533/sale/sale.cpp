#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 998244353;
typedef long long LL;
int n, m;
double a[N], w[N];
struct node{
    int id, a, w;
    double v;
    bool operator < (const node &B) const {
        if(v != B.v) return v > B.v;
        if(a != B.a) return a > B.a;
        return id < B.id;
    }
}can[N];
LL ans;
void dfs(int step) {
    if(step == n + 1) {
        for(int i = 1; i <= n; i++)
            can[i].id = i, can[i].a = a[i], can[i].w = w[i], can[i].v = a[i] / w[i];
        sort(can + 1, can + n + 1);
        LL sum1 = 0, sum2 = 0;
        int tmp = m, id = -1;
        for(int i = 1; i <= n; i++) {
            if(tmp >= can[i].w) tmp -= can[i].w;
            else {
                int id2 = i + 1;
                while(can[id2].w == 2) id2++;
                if(id == -1 || (id2 <= n && can[id].a + can[id2].a >= can[i].a)) ans++;
                break;
            }
            if(can[i].w == 1) id = i;
        }
        return;
    }
    w[step] = 1.0;
    dfs(step + 1);
    w[step] = 2.0;
    dfs(step + 1);
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) {
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++)
            scanf("%lf", &a[i]);
        ans = 0;
        dfs(1);
        printf("%lld\n", ans);
    }
    return 0;
}
