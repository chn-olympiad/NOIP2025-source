#include <bits/stdc++.h>
#define debug(...) fprintf(stderr, __VA_ARGS__)
using namespace std;
using ll = long long;
using i128 = __int128;
template <typename T>
inline void chkmin(T &a, T b) { if (a >= b) a = b; }
template <typename T>
inline void chkmax(T &a, T b) { if (a <= b) a = b; }
inline void File(string s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}
const int M = 100005;
int n;
ll m;
int a[M], b[M];
ll ans;
vector<int> pre;
signed main() {
    File("candy");
    scanf("%d%lld", &n, &m);
    int mn = INT_MAX;
    for (int i = 1; i <= n; i++) {
        int x, y;
        scanf("%d%d", &x, &y);
        chkmin(mn, x + y);
        a[i] = x;
        b[i] = y;
    }
    int amn = INT_MAX, ap = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i] + b[i] == mn) {
            if (a[i] < amn) {
                amn = a[i], ap = i;
            }
        }
    }
    int las = INT_MAX;
    for (int i = 1; i <= n; i++) {
        if (i == ap) continue;
        if (a[i] * 2 <= mn) pre.push_back(a[i]);
        else chkmin(las, a[i]);
    }
    sort(pre.begin(), pre.end());
    auto calc = [&](ll m) {
        ll ans = 0, LAS = -1;
        for (auto v : pre) {
            if (m < v) break;
            m -= v;
            LAS = v;
            ans++;
        }
        auto calc2 = [&](ll m) {
            ll ans = 0;
            ans += m / mn * 2, m %= mn;
            if (m >= las) ans++, m -= las;
            return ans;
        };
        if (LAS == -1) return calc2(m);
        return max(calc2(m) + ans, calc2(m + LAS) + ans - 1);
    };
    printf("%lld\n", max(calc(m), calc(m - amn) + 1));
    return 0;
}
/*
08:26 before the exam, i wrote a checker, which helps compile and check the samples. oh, password got. !noip@Nov29,2025:dream
i guessed a problem named 'tree' before the exam. hh. ofc i didn't cheat.
08:37 i think i've understood T1, start to write.
08:44 wrong on test 6?
09:25 finally passed. why took me 55 mins? on T1???
*/