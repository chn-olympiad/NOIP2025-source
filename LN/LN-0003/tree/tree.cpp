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
#define ep emplace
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

#define N 8005
#define mod 998244353
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f

int n, m;
int ans;
int a[N];
int p[N];
int fa[N];
int de[N];
int mx[N];
int ct[N];
vi G[N];

namespace T1 {
    int a[N];
    unordered_set<int> S[N];

    int calc(int u) {
        int res = 0;
        S[u].clear();
        S[u].ep(a[u]);
        for (auto v : G[u]) {
            res += calc(v);
            for (auto x : S[v]) S[u].ep(x);
        }
        rep(i, 0, n) if (S[u].find(i) == S[u].end()) { res += i; break; }
        return res;
    }

    void dfs(int u) {
        if (u > n) return chkmx(ans, calc(1));
        rep(i, 0, n) a[u] = i, dfs(u + 1);
    }
    
    void dfs2(int u) {
        if (u > n) {
            if (ans == calc(1)) {
                rep(i, 1, n) errm(" | %d", a[i]); errs(" |");
            }
            return;
        }
        rep(i, 0, n) a[u] = i, dfs2(u + 1);
    }
    
    void mslv() {
        ans = 0, dfs(1), cout << ans << endl;
        dfs2(1);
    }
}

void dfs(int u) {
    errm("dfs(%d)\n", u);
    sort(all(G[u]), [](int i, int j) { return mx[i] > mx[j]; });
    for (auto v : G[u]) dfs(v);
    rep(d, 0, n) ct[d] = 0;
    for (int v = u; v; v = fa[v]) ct[a[v]]++, errm(" - %d\n", v);
    int x = 0, t = 0;
    rep(d, 0, n) if (x <= ct[d]) x = ct[d], t = d;
    ans += x;
    errm("%d: %d %d\n", u, x, t);
    for (int v = u; v; v = fa[v]) if (a[v] == t) a[v]++, errm(" | %d\n", v);
}

void mslv() {
    cin >> n >> m; m++, ans = 0;
    rep(i, 1, n) G[i].clear(), a[i] = 0;
    rep(i, 2, n) { cin >> fa[i]; G[fa[i]].eb(i); }
    if (n <= 7) return T1::mslv();
    rep(i, 1, n) mx[i] = de[i] = de[fa[i]] + 1;
    per(i, n, 1) chkmx(mx[fa[i]], mx[i]);
    // rep(i, 1, n) p[i] = i, a[i] = 0;
    // sort(p + 1, p + n + 1, [](int u, int v) { return de[u] > de[v]; });
    // rep(_, 1, n) {
    //     int u = p[_];
    // }
    dfs(1);
    cout << ans << endl;
    rep(i, 1, n) errm("%d: %d\n", i, a[i]);
}

void mprw() {}

bool Med;

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    mprw();
    int CASE; cin >> CASE; while (CASE--) errs("--------------------------------------"), mslv();
    #ifdef JYR
    fprintf(stderr, "%.2lfMB ", abs(&Mbe - &Med) / 1048576.);
    fprintf(stderr, "%.0lfms\n", clock() * 1000. / CLOCKS_PER_SEC);
    #endif
    return 0;
}

// cd ~/Desktop/LN-0003/tree && time g++ tree.cpp -o tree.exe -std=c++14 -O2 -Wall -Wextra -Wpedantic -Wshadow -fsanitize=undefined,address -DJYR -Wno-unused-result -Wno-misleading-indentation && ./tree.exe