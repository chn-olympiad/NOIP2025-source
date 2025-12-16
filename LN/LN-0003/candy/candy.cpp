#include <bits/stdc++.h>
using namespace std;

using u32 = unsigned int;
using i64 = long long;
using u64 = uint64_t;
using i128 = __int128_t;
using u128 = __uint128_t;

#define vi vector<int>
#define v64 vector<i64>
#define eb emplace_back
#define all(c) (c).begin(), (c).end()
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

#define N 100005
#define mod 998244353
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f

int n;
i64 m;
i64 a[N], b[N];
i64 ans;

void mslv() {
    cin >> n >> m;
    i64 mn = INF; int p = 0;
    rep(i, 1, n) {
        cin >> a[i] >> b[i];
        if (mn > a[i] + b[i]) mn = a[i] + b[i], p = i;
    }
    i64 A = m / (a[p] + b[p]), B;
    i64 su = m % (a[p] + b[p]);
    if (m - A * (a[p] + b[p]) < a[p]) B = A;
    else B = A++, su -= a[p];
    i64 res = ans = A + B;
    // errm("%lld %lld\n", A, B);
    vector<i64> vt;
    rep(i, 1, n) if (i != p) vt.eb(a[i]);
    sort(all(vt));
    for (auto x : vt) {
        // errm(" - %lld\n", x);
        while (su < x) {
            if (!B) break; res--;
            if (A > B) su += a[p], A--;
            else su += b[p], B--;
        }
        // errm(" | %lld [%lld %lld] %lld\n", res, A, B, su);
        if (su < x) break;
        chkmx(ans, ++res), su -= x;
    } cout << ans << endl;
}

bool Med;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    errs("--------------------------------------");
    mslv();
    #ifdef JYR
    fprintf(stderr, "%.2lfMB ", abs(&Mbe - &Med) / 1048576.);
    fprintf(stderr, "%.0lfms\n", clock() * 1000. / CLOCKS_PER_SEC);
    #endif
    return 0;
}

// cd ~/Desktop/LN-0003/candy && time g++ candy.cpp -o candy.exe -std=c++14 -O2 -Wall -Wextra -Wpedantic -Wshadow -fsanitize=undefined,address -DJYR -Wno-unused-result -Wno-misleading-indentation && ./candy.exe
// cd ~/Desktop/LN-0003/candy && time g++ candy.cpp -o candy.exe -std=c++14 -O2 -static && time ./candy.exe