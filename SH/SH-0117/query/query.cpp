#include <bits/stdc++.h>

using namespace std;
constexpr int N = 100005;
constexpr __int128 mod = 18446744073709551615; //why why why need __int128
int a[N];
__int128 mx[N];
//so stupid .
/*
__int128 v[N << 2], lz[N << 2];

void up(int rt) { //Apparently we don't need a segment tree, but I spent so much time typing this I am keeping it here.
    v[rt] = v[rt * 2] + v[rt * 2 + 1];
}
void build(int rt, int l, int r) {
    if(l == r) {
        v[rt] = a[l];
        return;
    }
    int m = (l + r) / 2;
    build(rt * 2, l, m), build(rt * 2 + 1, m + 1, r);
    up(rt);
}
void dn(int rt, int l, int r) {
    if(lz[rt]) {
        lz[rt * 2] += lz[rt];
        lz[rt * 2 + 1] += lz[rt];
        int m = (l + r) / 2;
        v[rt * 2] += lz[rt] * (m - l + 1);
        v[rt * 2 + 1] += lz[rt] * (r - m);
        lz[rt] = 0;
    }
}
void upd(int rt, int l, int r, int ul, int ur, int x) {
    if(ur < l || ul > r) {
        return;
    }
    if(ul <= l && ur >= r) {
        lz[rt] += x;
        v[rt] += x * (r - l + 1);
        return;
    }
    dn(rt, l, r);
    int m = (l + r) / 2;
    upd(rt * 2, l, m, ul, ur, x), upd(rt * 2 + 1, m + 1, r, ul, ur, x);
    up(rt);
}
__int128 query(int rt, int l, int r, int ql, int qr) {
    if(qr < l || ql > r) return 0;
    if(ql <= l && qr >= r) {
        return v[rt];
    }
    dn(rt, l, r);
    int m = (l + r) / 2;
    return query(rt * 2, l, m, ql, qr) + query(rt * 2 + 1, m + 1, r, ql, qr);
}
*/
__int128 pfs[N];
int main() {
    ios_base::sync_with_stdio(false);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        pfs[i] = pfs[i - 1] + a[i];
    }
    //build(1, 1, n);
    int q;
    cin >> q;
    for(int qc = 1; qc <= q; qc++) {
        int l, r;
        cin >> l >> r;
        for(int i = 1; i <= n; i++) {
            mx[i] = -mod;
        }
        for(int k = l; k <= r; k++) {
            for(int i = 1, j = k; j <= n; i++, j++) {
                __int128 q = pfs[j] - pfs[i - 1];
                for(int p = i; p <= j; p++) {
                    mx[p] = max(mx[p], q);
                }
            }
        }
        __int128 ans = mx[1];
        for(int i = 2; i <= n; i++) {
            ans ^= mx[i] * i;
            ans %= mod;
        }
        cout << (unsigned long long)ans << endl;
        //cout << to_string(ans) << endl;
    }
    return 0;
}

