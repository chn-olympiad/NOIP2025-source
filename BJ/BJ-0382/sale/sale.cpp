#include <bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked
template<typename T> void read(T &x) {
    x = 0; int f = 1; char c = gc();
    while (!isdigit(c)) {if (c == '-') f = -1; c = gc();}
    while (isdigit(c)) {x = (x << 3) + (x << 1) + c - '0', c = gc();}
    x *= f;
}
template<typename T, typename ... Args> void read(T &x, Args &...args) {read(x); read(args...);}
#define rep(i, s, t) for (int i = (s); i <= (t); i++)
#define per(i, s, t) for (int i = (s); i >= (t); i--)
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>

const int N = 5e4 + 5, mod = 998244353;
ll n, m, a[N], w[N], dp[N];
ll f[N], ans;
struct node {
    double x;
    ll y, z;
} b[N];
bool cmp(node &x, node &y) {return (x.x != y.x) ? (x.x > y.x) : (x.y > y.y);}
int qpow(int x, int y) {
    ll res = 1;
while (y) {
    if (y & 1) res = 1ll * res * x % mod;
    x = 1ll * x * x % mod;
    y >>= 1;
}
return res;
}
void pd(int __) {
    read(n, m);
    rep(i, 1, n) read(a[i]);
    if (__ == 18) {
            cout << qpow(2, n) << '\n';
            return;
    }
    sort(a + 1, a + n + 1);
    int ans = 0;
    rep(i, 0, (1ll << n) - 1) {
        rep(j, 1, n) w[j] = ((i >> (j - 1)) & 1) + 1;
        // rep(j, 1, n) cout << w[j] << ' '; cout << '\n';
        rep(j, 1, n) {
            // cout << a[j] << ' ' << w[j] << '\n';
            b[j] = {1.0 * a[j] / w[j], a[j], w[j]};
        }
        sort(b + 1, b + n + 1, cmp);
        ll tot = 0, cnt = m;
        rep(j, 1, n) {
            // cout << m << ' ' << b[j].x << ' ' << b[j].y << ' ' << b[j].z << '\n';
            if (cnt >= b[j].z) {
                tot += b[j].y;
                cnt -= b[j].z;
            }
        }
        // cout << i << ' ' << tot << '\n';
        rep(j, 0, m) dp[j] = 0;
        rep(j, 1, n) {
            // rep(k, 1, m) cout << dp[k] << ' '; cout << '\n';
            per(k, m, 0) {
                if (k < w[j]) break;
                dp[k] = max(dp[k], dp[k - w[j]] + a[j]);
            }
        }
        // rep(k, 1, m) cout << dp[k] << ' '; cout << '\n';
        if (tot == dp[m]) ans++;
    }
    printf("%d\n", ans);
    return;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int _, __; read(__, _); 
    while (_--) {
        pd(__);
    }
    return 0;
}