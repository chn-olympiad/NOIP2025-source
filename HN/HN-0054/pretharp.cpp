#include<bits/stdc++.h>
using namespace std;

#define int long long

struct disjoint_set_union {
    int p[N];

    void init(int n) { for(int i = 1; i <= n; i ++) { p[i] = i; } }
    int find(int x) { return (x == p[x] ? x : p[x] = find(p[x])); }
    bool same(int x, int y) { return (find(x) == find(y)); }
    int merge(int x, int y) { return ((x = find(x)) == (y = find(y)) ? x : p[x] = y); }
} dsu;

struct fenwick_tree {
    int tr[N];

    int lowbit(int x) { return x & -x; }
    void modify(int pos, int val) {
        for(; pos <= n; pos += lowbit(pos)) { tr[pos] += val; }
    }
    int query(int pos, int val) {
        int res = 0;
        for(; pos >= 1; pos -= lowbit(pos)) { res += tr[pos]; }
        return res;
    }
} fwt;

int qpow(int a, int k) {
    int res = 1; a %= mod;
    for(; k; k >= 1, (a *= a) %= mod) {
        if(k & 1) { (res *= a) %= mod; }
    }
    return res;
}
int inv(int x) { return qpow(x, mod - 2); }

int fac[N], ifac[N];
void init_factorial(int lim) {
    fac[0] = ifac[0] = 1;
    for(int i = 1; i <= lim; i ++) { fac[i] = fac[i - 1] * i % mod; }
    ifac[lim] = inv(fac[lim]);
    for(int i = lim - 1; i >= 1; i --) { ifac[i] = ifac[i + 1] * (i + 1) % mod; }
}

int comb(int n, int m) { return fac[n] * ifac[m] % mod * ifac[n - m] % mod; }
int perm(int n, int m) { return fac[n] * ifac[n - m] % mod; }

int pri[N], idx;
bool st[N];
void get_prime(int lim) {
    st[1] = 1;
    for(int i = 2; i <= lim; i ++) {
        if(st[i]) { continue; }
        pri[++ idx] = i;
        for(int j = 2 * i; j <= lim; j += i) { st[j] = 1; }
    }
}

void solve() {
    
}
void init() {

}

signed main() {
    // freopen(".in", "r", stdin);
    // freopen(".out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cas = 1; // cin >> cas;
    for(; cas --; ) { init(), solve(); }
    return 0;
}

// Good Luck, Pretharp!
// 强梁既出，罔有不韪。
// 斩杀凶咎，枭截不详！