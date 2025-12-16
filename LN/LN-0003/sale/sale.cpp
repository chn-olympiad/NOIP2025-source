#include <bits/stdc++.h>
using namespace std;

using u32 = unsigned int;
using i64 = long long;
using u64 = uint64_t;
using i128 = __int128_t;
using u128 = __uint128_t;

#define endl '\n'
#define vi vector<int>
#define v64 vector<i64>
#define eb emplace_back
#define all(c) (c).begin(), (c).end()
#define bin(s, k) (((s) >> (k)) & 1)
#define bit(k) (1u << (k))
#define Bit(k) (1ull << (k))
#define req(i, l, r) for (int i(l), i##End(r); i < i##End; i = -~i)
#define qer(i, r, l) for (int i(r), i##End(l); i > i##End; i = ~-i)
#define rep(i, l, r) for (int i(l), i##End(r); i <= i##End; i = -~i)
#define per(i, r, l) for (int i(r), i##End(l); i >= i##End; i = ~-i)

bool Mbe;

template<typename A, typename B> void chkmx(A &a, const B &b) { if (a < b) a = b; }
template<typename A, typename B> void chkmn(A &a, const B &b) { if (b < a) a = b; }

#ifdef JYR
#define errm(x, ...) fprintf(stderr, x, ##__VA_ARGS__)
#define errs(x) fputs(x "\n", stderr)
#else
#define errm(x, ...) (x, ##__VA_ARGS__)
#define errs(x) (x "\n")
#endif

#define N 20005
#define mod 998244353
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f

i64 qpow(i64 a, i64 b = mod - 2, i64 p = mod) {
    i64 ml = 1, bs = a % p;
    while (b) {
        if (b & 1) ml = ml * bs % p;
        b >>= 1, bs = bs * bs % p;
    } return ml;
}

template<typename A, typename B> void add(A &a, const B &b) { if ((a += b) >= mod) a -= mod; }

i64 fac[N], inv[N];
i64 C(int n, int m) {
    if (n < m || m < 0) return 0;
    return fac[n] * inv[m] % mod * inv[n - m] % mod;
}

int ID;
int n, m;
int a[N];
i64 pw[N];
// i64 C[N][N];

namespace T1 {
    struct node {
        int x, u, i;
        node(int X = 0, int U = 0, int I = 0) : x(X), u(U), i(I) {}
    };

    bool operator<(const node &a, const node &b) {
        if (a.x != b.x) return a.x > b.x;
        if (a.u != b.u) return a.u > b.u;
        return a.i < b.i;
    }

    bool vs[N];

    void mslv() {
        int ans = 0;
        req(s, 0, bit(n)) {
            vector<node> A;
            rep(i, 1, n) A.eb(a[i] << !bin(s, i - 1), a[i], i);
            sort(all(A)); int k = m, X = inf, Y = 0; bool fg = 1;
            for (auto _ : A) {
                int x = _.x, u = _.u, i = _.i;
                int c = x > u ? 1 : 2;
                if (k == 1 && c == 2 && !Y) Y = u;
                else if (k == 1 && c == 1 && Y && X + u < Y) { fg = 0; break; }
                if (k < c) continue; k -= c;
                if (c == 1) X = u;
                if (!k) break;
            } if (k && Y && X < Y) fg = 0;
            ans += fg;
            // if (!fg) {
            //     rep(i, 1, n) errm("%d", bin(s, i - 1) + 1); errs("");
            //     errm(" - %d\n", Y);
            // }
            // rep(i, 1, n) vs[i] = 0;
            // for (auto _ : A) {
            //     int x = _.x, u = _.u, i = _.i;
            //     int c = x > u ? 1 : 2;
            //     if (k < c) continue;
            //     k -= c, vs[i] = 1;
            // }
            // if (k) {
            //     i64 mn = INF, mx = 0;
            //     rep(i, 1, n) if (vs[i] && !bin(s, i - 1)) chkmn(mn, a[i]);
            //     rep(i, 1, n) if (!vs[i] && bin(s, i - 1)) chkmx(mx, a[i]);
            //     if (mn < mx) fg = 0;
            // } else {
            //     i64 mn = INF, nm = INF, mx = 0;
            //     rep(i, 1, n) if (vs[i] && !bin(s, i - 1)) {
            //         if (mn >= a[i]) nm = mn, mn = a[i];
            //         else if (nm > a[i]) nm = a[i];
            //     }
            //     rep(i, 1, n) if (!vs[i] && bin(s, i - 1)) chkmx(mx, a[i]);
            //     if (mn + nm < mx) fg = 0;
            // } ans += fg;
            // errm("s = %d : [%c]\n", s, fg ? 'Y' : 'N');
        } cout << ans << endl;
    }
} // T1

namespace T2 {
    int b[N], p[N];
    // i64 f[N][N];

    void mslv() {
        i64 ans = 0;
        rep(i, 1, n) p[i] = i, b[i] = a[i];
        sort(p + 1, p + n + 1, [](int i, int j) { return a[i] != a[j] ? a[i] > a[j] : i < j; });
        rep(i, 1, n) a[i] = b[p[i]];
        // f[0][0] = 1;
        // rep(i, 1, n) {
        //     rep(j, 0, m) f[i][j] = 0;
        //     rep(j, 1, m) add(f[i][j], f[i - 1][j - 1]);
        //     rep(j, 2, m) add(f[i][j], f[i - 1][j - 2]);
        // }
        rep(i, 1, n) {
            int t = i + 1;
            while (t <= n && (a[t] << 1) > a[i]) t++;
            int k = n;
            req(j, 1, i) {
                int x = m - 1 - ((i - j) << 1) - 1;
                if (x < 0 || x > m) continue;
                while (k >= t && a[k] < a[i] - a[j]) k--;
                if (i < n) add(ans, C(j - 1, x - j + 1) * pw[n - i - 1] % mod * (n - k) % mod);
            } k = n;
            // sum(J : 0 ... j - i + 1) C(i - 1, m - i - J - 1) * C(j - i - 1, J)
            // req(j, i + 1, t) rep(J, 0, j - i - 1) {
            //     int x = m - 1 - 1 - J;
            //     if (x < 0 || x > m) continue;
            //     while (k >= t && a[k] < a[i] - a[j]) k--;
            //     add(ans, f[i - 1][x] * (pw[n - k] + mod - 1) % mod * C[JEnd][J] % mod);
            //     if (a[j] < a[i]) add(ans, f[i - 1][x] * C[JEnd][J] % mod);
            // }
            req(j, i + 1, t) {
                while (k >= t && a[k] < a[i] - a[j]) k--;
                i64 x = i < m ? C(j - 2, m - 2 - (i - 1)) : 0;
                add(ans, x * (pw[n - k] + mod - 1) % mod);
                if (a[j] < a[i]) add(ans, x % mod);
            }
        }
        cout << (pw[n] + mod - ans) % mod << endl;
    }
}

void mslv() {
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i];
    // if (ID <= 5) return T1::mslv();
    T2::mslv();
}

void mprw() {
    n = N - 1, pw[0] = 1;
    rep(i, 1, n) pw[i] = (pw[i - 1] << 1) % mod;
    n = N - 1, fac[0] = 1; rep(i, 1, n) fac[i] = fac[i - 1] * i % mod;
    inv[n] = qpow(fac[n]); per(i, n, 1) inv[i - 1] = inv[i] * i % mod;
    // rep(i, 0, n) {
    //     C[i][0] = C[i][i] = 1;
    //     req(j, 1, i) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
    // }
}

bool Med;

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    errs("--------------------------------------");
    mprw();
    int CASE; cin >> ID >> CASE; while (CASE--) mslv();
    #ifdef JYR
    fprintf(stderr, "%.2lfMB ", abs(&Mbe - &Med) / 1048576.);
    fprintf(stderr, "%.0lfms\n", clock() * 1000. / CLOCKS_PER_SEC);
    #endif
    return 0;
}

// cd ~/Desktop/LN-0003/sale && time g++ sale.cpp -o sale.exe -std=c++14 -O2 -Wall -Wextra -Wpedantic -Wshadow -fsanitize=undefined,address -DJYR -Wno-unused-result -Wno-misleading-indentation && ./sale.exe