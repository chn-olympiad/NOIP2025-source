#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
typedef long long LL;
typedef unsigned long long u64;

const int MAX_N = 5e4+5;
const LL INF = 2e18;

int n, q, a[MAX_N];
LL sum[MAX_N];

namespace tree_1 {
    LL mx[MAX_N*4], tag[MAX_N*4];

    void init (int x, int l, int r) {
        mx[x] = tag[x] = -INF;
        if(l == r) return;
        int mid = (l+r)>>1;
        init(ls(x), l, mid);
        init(rs(x), mid+1, r);
    }

    inline void pushup (int x) {
        mx[x] = max(mx[ls(x)], mx[rs(x)]);
    }

    inline void pushdown (int x) {
        mx[ls(x)] = max(mx[ls(x)], tag[x]);
        tag[ls(x)] = max(tag[ls(x)], tag[x]);
        mx[rs(x)] = max(mx[rs(x)], tag[x]);
        tag[rs(x)] = max(tag[rs(x)], tag[x]);
        tag[x] = -INF;
    }

    void update (int x, int l, int r, int L, int R, LL val) {
        if(L <= l && r <= R) {
            mx[x] = max(mx[x], val);
            tag[x] = max(tag[x], val);
            return;
        }
        pushdown(x);
        int mid = (l+r)>>1;
        if(L <= mid) update(ls(x), l, mid, L, R, val);
        if(mid+1 <= R) update(rs(x), mid+1, r, L, R, val);
        pushup(x);
    }

    LL query (int x, int l, int r, int xy) {
        if(l == r) return mx[x];
        int mid = (l+r)>>1;
        pushdown(x);
        pushup(x);
        if(xy <= mid) return query(ls(x), l, mid, xy);
        return query(rs(x), mid+1, r, xy);
    }
}

namespace d_try_1 {
    void run () {
        while(q --) {
            int L, R;
            scanf("%d%d",&L,&R);
            tree_1::init(1, 1, n);
            for(int len = L; len <= R; len ++) {
                for(int l = 1, r; l + len - 1 <= n; l ++) {
                    r = l + len - 1;
                    tree_1::update(1, 1, n, l, r, sum[r] - sum[l-1]);
                }
            }
            u64 ans = 0;
            for(int i = 1; i <= n; i ++) {
                //printf("i = %d  query = %lld\n",i,tree_1::query(1, 1, n, i));
                LL s = tree_1::query(1, 1, n, i);
                ans ^= u64(tree_1::query(1, 1, n, i)) * u64(i);
            }
            printf("%llu\n",ans);
        }
    }
}

int main () {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i = 1; i <= n; i ++) {
        scanf("%d",&a[i]);
        sum[i] = sum[i-1] + a[i];
    }
    scanf("%d",&q);
    d_try_1::run();
    return 0;
}
