#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
#define int long long
#define ull unsigned long long
#define ls(x) (x << 1)
#define rs(x) (x << 1 | 1)
const int N = 5e4 + 5, M = 20, INF = 1e18;
int n, q, a[N], s[N], f[N][M], lg2[N];
int query(int l, int r){
    int s = lg2[r - l + 1];
    return max(f[l][s], f[r - (1 << s) + 1][s]);
}
struct Tree{
    int l, r, lazy, maxn;
}tree[N << 2];
void addtag(int x, int d){
    tree[x].maxn = max(tree[x].maxn, d);
    tree[x].lazy = max(tree[x].lazy, d);
}
void pushup(int x){
    tree[x].maxn = max(tree[ls(x)].maxn, tree[rs(x)].maxn);
}
void pushdown(int x){
    if (tree[x].lazy != -INF){
        addtag(ls(x), tree[x].lazy);
        addtag(rs(x), tree[x].lazy);
        tree[x].lazy = -INF;
    }
}
void build(int x, int l, int r){
    tree[x].l = l, tree[x].r = r, tree[x].lazy = tree[x].maxn = -INF;
    if (l == r){
        return;
    }
    int mid = (l + r) >> 1;
    build(ls(x), l, mid);
    build(rs(x), mid + 1, r);
    pushup(x);
}
void update(int x, int l, int r, int d){
    if (l <= tree[x].l && tree[x].r <= r){
        addtag(x, d);
        return;
    }
    pushdown(x);
    if (l <= tree[ls(x)].r){
        update(ls(x), l, r, d);
    }
    if (r >= tree[rs(x)].l){
        update(rs(x), l, r, d);
    }
    pushup(x);
}
int tquery(int x, int k){
    if (tree[x].l == tree[x].r && tree[x].r == k){
        return tree[x].maxn;
    }
    pushdown(x);
    if (k <= tree[ls(x)].r){
        return tquery(ls(x), k);
    }
    else{
        return tquery(rs(x), k);
    }
}
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++){
        scanf("%lld", &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    if (n <= 10000){
        for (int i = 1; i <= n; i++){
            f[i][0] = s[i];
        }
        for (int i = 1; (1 << i) <= n; i++){
            for (int j = 1; j + (1 << i) - 1 <= n; j++){
                f[j][i] = max(f[j][i - 1], f[j + (1 << (i - 1))][i - 1]);
            }
        }
        lg2[1] = 0;
        for (int i = 2; i <= n; i++){
            lg2[i] = lg2[i >> 1] + 1;
        }
        scanf("%lld", &q);
        while (q--){
            int l, r;
            ull ans = 0;
            scanf("%lld%lld", &l, &r);
            for (int i = 1; i <= n; i++){
                int maxn = -1e18;
                for (int ls = 1; ls <= i; ls++){
                    int rl = max(i, ls + l - 1), rr = min(n, r + ls - 1);
                    if (rl > rr){
                        continue;
                    }
                    maxn = max(maxn, query(rl, rr) - s[ls - 1]);
                }
                ull pos = maxn;
                ans ^= (i * pos);
            }
            printf("%llu\n", ans);
        }
        return 0;
    }
    scanf("%lld", &q);
    while (q--){
        int l, r;
        scanf("%lld%lld", &l, &r);
        if (l == r){
            build(1, 1, n);
            for (int i = 1; i + l - 1 <= n; i++){
                int pos = s[i + l - 1] - s[i - 1];
                update(1, i, i + l - 1, pos);
            }
            ull ans = 0;
            for (int i = 1; i <= n; i++){
                int maxn = tquery(1, i);
                ull pos = maxn;
                ans ^= (i * pos);
            }
            printf("%llu\n", ans);
            continue;
        }
    }
}