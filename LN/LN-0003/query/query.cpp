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

int n, q;
int a[N];

void mslv() {
    cin >> n;
    rep(i, 1, n) cin >> a[i];
    cin >> q;
    while (q--) {
        int L, R;
        cin >> L >> R;
        rep(i, 1, n) rep(l, 1, i) {
            
        }
    }
}

void mprw() {}

bool Med;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    errs("--------------------------------------");
    mprw(), mslv();
    #ifdef JYR
    fprintf(stderr, "%.2lfMB ", abs(&Mbe - &Med) / 1048576.);
    fprintf(stderr, "%.0lfms\n", clock() * 1000. / CLOCKS_PER_SEC);
    #endif
    return 0;
}

// cd ~/Desktop/LN-0003/query && time g++ query.cpp -o query.exe -std=c++14 -O2 -Wall -Wextra -Wpedantic -Wshadow -fsanitize=undefined,address -DJYR -Wno-unused-result -Wno-misleading-indentation && ./query.exe