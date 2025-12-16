#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 3005, inf = 1e18;
int n, q, a[N], ans[N];
struct SGT {
    struct Tree {
        int mx, tag;
    }tr[N << 2];
    #define ls (p << 1)
    #define rs (p << 1 | 1)
    #define mid (lt + rt >> 1)
    inline void pushup(int p) {
        tr[p].mx = max(tr[ls].mx, tr[rs].mx);
    }
    inline void build(int p, int lt, int rt) {
        tr[p] = {-inf, -inf};
        if(lt == rt) return;
        build(ls, lt, mid), build(rs, mid + 1, rt); 
    }
    inline void addtag(int p, int v) {
        tr[p].mx = max(tr[p].mx, v), tr[p].tag = max(tr[p].tag, v);
    }
    inline void pushdown(int p) {
        if(tr[p].tag != -inf) {
            addtag(ls, tr[p].tag), addtag(rs, tr[p].tag);
            tr[p].tag = -inf;
        }
    }
    inline void modify(int p, int lt, int rt, int l, int r, int v) {
        if(l <= lt && rt <= r) return addtag(p, v);
        pushdown(p);
        if(l <= mid) modify(ls, lt, mid, l, r, v);
        if(mid < r) modify(rs, mid + 1, rt, l, r, v);
        pushup(p);
    }
    inline int query(int p, int lt, int rt, int l, int r) {
        if(l <= lt && rt <= r) return tr[p].mx;
        pushdown(p);
        int res = -inf;
        if(l <= mid) res = max(res, query(ls, lt, mid, l, r));
        if(r > mid) res = max(res, query(rs, mid + 1, rt, l, r));
        return res;
    }
}t[N], T[N];
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], t[i].build(1, 1, n);
    cin >> q;
    for(int i = 1; i <= n; i++ ){
        int sum = 0;
        for(int j = i; j <= n; j++) {
            sum += a[j];
            t[j - i + 1].modify(1, 1, n, i, j, sum);
        }
    }
    for(int i = 1; i <= n; i++) {
        T[i].build(1, 1, n);
        for(int j = 1; j <= n; j++) {
            T[i].modify(1, 1, n, j, j, t[j].query(1, 1, n, i, i));
        }
    }
    while(q--) {
        int l, r;
        cin >> l >> r;
        unsigned int res = 0;
        for(int i = 1; i <= n; i++) {
            res += 1ull * T[i].query(1, 1, n, l, r) * i;
        }
        cout << res << '\n';
    }
    return 0;
}