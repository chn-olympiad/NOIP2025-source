#include <bits/stdc++.h>
using namespace std;

namespace IO {
    template<class T>
    T &read(T &x) {
        T f = 1;
        x = 0;
        char ch = getchar();
        for (; !isdigit(ch); ch = getchar()) if (!(ch ^ 45)) f = -1;
        for (;  isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
        x *= f;
        return x;
    }
    template<class T, class ...A>
    void read(T &x, A &...a) { read(x); read(a...); }
    template<class T>
    void write(T x) {
        if (x < 0) putchar(45), x = -x;
        if (x > 9) write(x / 10);
        putchar((x % 10) ^ 48);
    }
    void endl() { putchar('\n'); }
    void tab() { putchar('\t'); }
    void space() { putchar(' '); }
#define endl endl()
#define tab tab()
#define space space()
}
using namespace IO;

using ll = long long;
using ull = unsigned long long;
constexpr ll inf = 0x3f3f3f3f'3f3f3f3fll;

namespace Main {
    constexpr ll N = 5e4 + 5;
    int n, q;
    ll a[N], s[N];
#define S(l, r) (s[(r)] - s[((l) - 1)])
    struct segtree {
        struct segnode {
            ll l, r, val, tag;
        } st[N << 2];
        constexpr static ll ls(const int rt) { return rt << 1; }
        constexpr static ll rs(const int rt) { return rt << 1 | 1; }
        void pushup(const int rt) {
            st[rt].val = max(st[ls(rt)].val, st[rs(rt)].val);
        }
        void pushdown(const int rt) {
            if (st[rt].tag != -inf) {
                st[ls(rt)].tag = max(st[ls(rt)].tag, st[rt].tag);
                st[rs(rt)].tag = max(st[rs(rt)].tag, st[rt].tag);
                st[ls(rt)].val = max(st[ls(rt)].val, st[rt].tag);
                st[rs(rt)].val = max(st[rs(rt)].val, st[rt].tag);
                st[rt].tag = -inf;
            }
        }
        void build(const int rt, const int l, const int r) {
            st[rt] = {l, r, -inf, -inf};
            if (l == r) return;
            const int mid = (l + r) >> 1;
            build(ls(rt), l, mid);
            build(rs(rt), mid + 1, r);
            pushup(rt);
        }
        void modify(const int rt, const int l, const int r, const ll k) {
            if (l <= st[rt].l && st[rt].r <= r) {
                st[rt].tag = max(st[rt].tag, k);
                st[rt].val = max(st[rt].val, k);
                return;
            }
            const int mid = (st[rt].l + st[rt].r) >> 1;
            pushdown(rt);
            if (l <= mid) modify(ls(rt), l, r, k);
            if (mid < r) modify(rs(rt), l, r, k);
            // pushup(rt);
        }
        ll query(const int rt, const int x) {
            if (st[rt].l == st[rt].r && st[rt].l == x) {
                return st[rt].val;
            }
            const int mid = (st[rt].l + st[rt].r) >> 1;
            pushdown(rt);
            if (x <= mid) return query(ls(rt), x);
            return query(rs(rt), x);
        }
    } st;
    void main() {
        read(n);
        for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + read(a[i]);
        read(q);
        for (int i = 1, l, r; i <= q; ++i) {
            read(l, r);
            st.build(1, 1, n);
            for (int j = l; j <= r; ++j) {
                for (int k = 1; k <= n - j + 1; ++k) {
                    const int L = k, R = k + j - 1;
                    st.modify(1, L, R, S(L, R));
                    // cerr << L << '\t' << R << '\t' << S(L, R) << '\n';
                }
            }
            ull ans = 0;
            constexpr __int128 pot64 = ((__int128) 1) << 64;
            for (int i = 1; i <= n; ++i) {
                __int128 x = st.query(1, i);
                // cerr << ll(x) << '\t';
                if (x < 0) x += pot64;
                ull y = x;
                y *= ull(i);
                ans ^= y;
            }
            write<__int128>(ans), endl;
            // cerr << '\n';
            // cerr << '\n';
        }
    }
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    Main::main();
    return 0;
}