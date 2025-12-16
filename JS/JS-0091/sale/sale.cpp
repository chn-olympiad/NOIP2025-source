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
bool b1;
const int M = 5005; // !!!
const ll P = 998244353;
ll pw2[M * 2];
ll qpow(ll a, ll b = P - 2) {
    if (b < 0) return 0;
    return pw2[b];
    ll res = 1;
    for (; b; b >>= 1) {
        if (b & 1) (res *= a) %= P;
        (a *= a) %= P;
    }
    return res;
}
bool b2;
int n, m;
struct Node {
    ll v;
    int id;
    friend bool operator < (Node a, Node b) {
        return a.v != b.v ? a.v > b.v : a.id < b.id;
    }
} a[M];
ll C[M][M];
void solve() {
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i].v), a[i].v *= 2;
    sort(a + 1, a + n + 1);
    ll ans = qpow(2, n);
    n++;
    a[n].id = n + 1;
    for (int i = 1; i < n; i++) {
        int p = i;
        for (; p <= n && a[p].v > a[i].v / 2 || a[p].v == a[i].v / 2 && a[p].id < a[i].id; p++);
        // debug("p %d\n", p);
        int lst = n;
        for (int j = i + 1; j < p; j++) {
            ll ways = 0;
            for (int k = 0; k < j - i; k++) {
                // debug("%d %d\n", j, k);
                int ned = m - k - 2;
                if (ned < i - 1 || ned > 2 * (i - 1)) continue;
                ways += C[i - 1][ned - (i - 1)] * C[j - i - 1][k] % P;
                if (ways >= P) ways -= P;
            }
            // debug("ways %lld\n", ways);
            while (lst >= p && a[lst].v + a[j].v < a[i].v) lst--;
            // debug("lst %d\n", lst);
            ll ways2 = qpow(2, n - (lst + 1));
            // debug("contri %lld\n", ways * ways2);
            ans -= ways * ways2 % P;
            ans %= P;
        }
    }
    printf("%lld\n", (ans % P + P) % P);
}
signed main() {
    File("sale");
    pw2[0] = 1;
    for (int i = 1; i < M * 2; i++) pw2[i] = pw2[i - 1] * 2 % P;
    for (int i = 0; i < M; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) if ((C[i][j] = C[i - 1][j - 1] + C[i - 1][j]) >= P) C[i][j] -= P;
    }
    int c, t;
    scanf("%d%d", &c, &t);
    while (t--) solve();
    return 0;
}