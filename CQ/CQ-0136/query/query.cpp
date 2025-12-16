#include <bits/stdc++.h>
#define ls k << 1
#define rs k << 1 | 1
#define mid ((l + r) >> 1)

void Freopen() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
}

using namespace std;
using ll = long long;
const int N = 5e4 + 10, M = 3010;
const ll inf = 1e18;

int n, q;
int a[N];
ll sum[N];

struct sgt1 {
    ll mx[N * 4], tag[N * 4];

    void build( int k = 1, int l = 1, int r = n) {
        mx[k] = tag[k] = -inf;
        if (l == r) return ;

        build(ls, l, mid), build(rs, mid + 1, r);
    }

    void pst( int k, ll v) {
        mx[k] = max(mx[k], v), tag[k] = max(tag[k], v);
    }

    void psd( int k) {
        if (tag[k] == -inf) return ;
        pst(ls, tag[k]), pst(rs, tag[k]);
        tag[k] = -inf;
    }

    void upd( int x, int y, ll v, int k = 1, int l = 1, int r = n) {
        if (x <= l && r <= y) return pst(k, v);
        psd(k);

        if (x <= mid) upd(x, y, v, ls, l, mid);
        if (y > mid) upd(x, y, v, rs, mid + 1, r);

        mx[k] = max(mx[ls], mx[rs]);
    }

    ll ask( int x, int k = 1, int l = 1, int r = n) {
        if (l == r) return mx[k];
        psd(k);

        return x <= mid ? ask(x, ls, l, mid) : ask(x, rs, mid + 1, r);
    }
} T;

struct sgt2 {
    ll mx[M * 4];

    void build( int k = 1, int l = 1, int r = n) {
        mx[k] = -inf;
        if (l == r) return ;

        build(ls, l, mid), build(rs, mid + 1, r);
    }

    void upd( int x, ll v, int k = 1, int l = 1, int r = n) {
        if (l == r) return mx[k] = v, void();

        x <= mid ? upd(x, v, ls, l, mid) : upd(x, v, rs, mid + 1, r);
        mx[k] = max(mx[ls], mx[rs]);
    }

    ll ask( int x, int y, int k = 1, int l = 1, int r = n) {
        if (x <= l && r <= y) return mx[k];

        ll res = -inf;
        if (x <= mid) res = max(res, ask(x, y, ls, l, mid));
        if (y > mid) res = max(res, ask(x, y, rs, mid + 1, r));

        return res;
    }
} S[M];

ll mx[N];

signed main() {
    Freopen();

    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for ( int i = 1; i <= n; i ++) cin >> a[i], sum[i] = sum[i - 1] + a[i];

    if (n <= 3000) {
        for ( int i = 1; i <= n; i ++) S[i].build();

        for ( int len = 1; len <= n; len ++) {
            T.build();

            for ( int l = 1; l + len - 1 <= n; l ++) {
                int r = l + len - 1;

                T.upd(l, r, sum[r] - sum[l - 1]);
            }

            for ( int i = 1; i <= n; i ++) {
                S[i].upd(len, T.ask(i));
            }
        }

        cin >> q;
        while (q --) {
            int l, r; cin >> l >> r;

            unsigned long long res = 0;
            for ( int i = 1; i <= n; i ++) {
                res ^= ((unsigned long long)(S[i].ask(l, r) * i));
            }

            cout << res << '\n';
        }

        return 0;
    }

    cin >> q;
    while (q --) {
        int L, R; cin >> L >> R;

        for ( int i = 1; i <= n; i ++) mx[i] = -inf;

        for ( int len = L; len <= R; len ++) {
            T.build();

            for ( int l = 1; l + len - 1 <= n; l ++) {
                int r = l + len - 1;

                T.upd(l, r, sum[r] - sum[l - 1]);
            }

            for ( int i = 1; i <= n; i ++) mx[i] = max(mx[i], T.ask(i));
        }

        unsigned long long res = 0;
        for ( int i = 1; i <= n; i ++) {
            res ^= ((unsigned long long)(mx[i] * i));
        }

        cout << res << '\n';        
    }
    
    return 0;
}

/*
g++ query.cpp -o query
.\query
*/
