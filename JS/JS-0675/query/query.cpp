#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll del = 1000000000000;
const int N = 50010;

int n, q;
int a[N];
ll pre[N];
ll c[N];

struct Info {
    ll maxv;
};
struct Tag {
    ll t;
};

Info operator + (const Info &a, const Info &b) {
    Info ans;
    ans.maxv = max(a.maxv, b.maxv);
    return ans;
}

Info operator + (const Info &a, const Tag &b) {
    Info ans;
    ans.maxv = max(a.maxv, b.t);
    return ans;
}
Tag operator + (const Tag &a, const Tag &b) {
    Tag ans;
    ans.t = max(a.t, b.t);
    return ans;
}

struct Node {
    Info val;
    Tag t;
} seg[4 * N];

void update (int id) {
    seg[id].val = seg[id * 2].val + seg[id * 2 + 1].val;
}

void settag (int id, Tag t) {
    seg[id].val = seg[id].val + t;
    seg[id].t = seg[id].t + t;
}

void pushdown (int id) {
    if (seg[id].t.t != -1e10) {
        settag(id * 2, seg[id].t);
        settag(id * 2 + 1, seg[id].t);
        seg[id].t.t = -1e10;
    }
}

void build (int id, int l, int r) {
    if (l == r) {
        seg[id].val.maxv = -1e10;
        seg[id].t.t = -1e10;
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);
}

void modify (int id, int l, int r, int ql, int qr, ll val) {
    if (l == ql && r == qr) {
        settag(id, (Tag){val});
        return;
    }
    pushdown(id);
    int mid = (l + r) / 2;
    if (qr <= mid)
        modify(id * 2, l, mid, ql, qr, val);
    else if (ql > mid)
        modify(id * 2 + 1, mid + 1, r, ql, qr, val);
    else {
        modify(id * 2, l, mid, ql, mid, val);
        modify(id * 2 + 1, mid + 1, r, mid + 1, qr, val);
    }
    update(id);
}

ll query (int id, int l, int r, int pos) {
    if (l == r) return seg[id].val.maxv;
    pushdown(id);
    int mid = (l + r) / 2;
    if (pos <= mid)
        return query(id * 2, l, mid, pos);
    else
        return query(id * 2 + 1, mid + 1, r, pos);
}

int main (){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
        pre[i] = pre[i - 1] + a[i];
    }
    scanf("%d", &q);
    while(q--) {
        int L, R;
        scanf("%d%d", &L, &R);
        build(1, 1, n);
        for (int d = L; d <= R; d++) {
            for (int l = 1; l + d - 1 <= n; l++) {
                int r = l + d - 1;
                long long add = pre[r] - pre[l - 1];
                modify(1, 1, n, l, r, add + del);
            }
        }
        unsigned long long ans = 0;
        for (int i = 1; i <= n; i++)
            ans ^= (query(1, 1, n, i) - del) * i;
       printf("%llu\n", ans);
    }
    return 0;
}

