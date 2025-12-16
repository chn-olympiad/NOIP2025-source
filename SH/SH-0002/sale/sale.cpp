#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, a, b) for(ll i = (a); i <= (b); ++i)
#define per(i, a, b) for(ll i = (a); i >= (b); --i)
template <class T>
using Ve = vector<T>;
#define pb push_back
#define ALL(v) (v).begin(), (v).end()
#define pii pair<ll, ll>
bool Mbe;
ll read() {
    ll x = 0, f = 1; char ch = getchar();
    while(!isdigit(ch)) {
        if(ch == '-') f = -f;
        ch = getchar();
    }
    while(isdigit(ch)) x = x * 10 + ch - '0', ch = getchar();
    return x * f;
}
void write(ll x) {
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
}
const ll N = 5e3 + 9, Mod = 998244353;
ll n, m, a[N], fac[N], ifac[N], ans, pw2[N], f[N], b[N], p[N];
ll pw(ll x, ll p) {
    ll res = 1;
    while(p) {
        if(p & 1) res = res * x % Mod;
        x = x * x % Mod, p >>= 1;
    }
    return res;
}

bool cmp(const ll &x, const ll &y) {
    if(a[x] * b[y] > a[y] * b[x]) return 1;
    if(a[x] * b[y] < a[y] * b[x]) return 0;
    return a[x] > a[y];
}
ll C(ll x, ll y) {
    if(x < y || y < 0) return 0;
    // cout << "C " << x << " " << y << " " << fac[x] * ifac[y] % Mod * ifac[x - y] % Mod << endl;
    return fac[x] * ifac[y] % Mod * ifac[x - y] % Mod;
}
ll s1[N], len1;
void solve() {
    n = read(), m = read();
    fac[0] = 1;
    rep(i, 1, n) fac[i] = fac[i - 1] * i % Mod;
    pw2[0] = 1;
    rep(i, 1, n) pw2[i] = pw2[i - 1] * 2 % Mod;
    ifac[n] = pw(fac[n], Mod - 2);
    per(i, n - 1, 0) ifac[i] = ifac[i + 1] * (i + 1) % Mod;
    rep(i, 1, n) a[i] = read();
    sort(a + 1, a + n + 1, greater<ll>());
    if(a[1] == a[n]) {
        write(pw2[n]), putchar('\n');
        return ;
    }
    if(n <= 10) {
        ll ans = 0;
        rep(S, 0, (1 << n) - 1) {
            rep(i, 1, n) {
                if((S >> (i - 1)) & 1) b[i] = 2;
                else b[i] = 1;
            }
            iota(p + 1, p + n + 1, 1ll);
            sort(p + 1, p + n + 1, cmp);
            ll now = m, res = 0;
            rep(i, 1, n) {
                ll u = p[i];
                if(now >= b[u]) now -= b[u], res += a[u];
            }
            rep(i, 0, m + 1) f[i] = 0;
            rep(i, 1, n) {
                per(j, m, b[i]) f[j] = max(f[j], f[j - b[i]] + a[i]);
            }
            if(f[m] == res) ++ans;
        }
        write(ans), putchar('\n');
    }
    else {
        rep(z, 1, n) {
            ll lim = z;
            rep(i, z + 1, n) {
                if(a[i] < a[z] && a[i] * 2 > a[z]) lim = i;
            }
            // cout << "z" << z << " " << lim << endl;
            rep(i, 1, n) {
                if(i == z) continue;
                if(i > lim) break;
                rep(j, max(i + 1, z + 1), n) {
                    // cout << z << " " << i << " " << j << endl;
                    if(a[i] + a[j] < a[z] && a[z] < a[i] * 2) {
                        // exactly 0
                        ll now = m - 2 - (z - 1);
                        ll coef = C(i - 1 - (z < i), now);
                        ans = (ans + coef * pw2[n - lim]) % Mod;
                        // cout << "c" << coef << endl;
                    }
                    // exactly 1, no more 1 behind
                    if(a[j] < a[z] && a[z] < a[j] * 2) {
                        ll now = m - 3 - (z - 1);
                        if(i < z) ++now;
                        // cout << "now: " << m - 3 - (z - 1) << endl;
                        ll coef = C(i - 1 - (z < i), now);
                        ans = (ans + coef) % Mod;
                        // cout << "d"<<coef << endl;
                    }
                }
            }
            // cout << ans << endl;
        }
        rep(i, 1, n) {
            ll now = m; len1 = 0;
            rep(j, 1, n) {
                if(j != i) s1[++len1] = a[j];
            }
            s1[len1 + 1] = 0;
            ll cur = 0;
            while(cur < len1 && now >= 2 && s1[cur + 1] >= a[i] * 2) ++cur, now -= 2;
            if(!now) continue;
            now--;
            while(cur < len1 && now >= 2) ++cur, now -= 2;
            ll pr = s1[cur + 1];
            if(pr > a[i] && now == 1) ++ans;
        }
        // cout << ans << endl;
        ans %= Mod;
        write((pw(2, n) - ans + Mod) % Mod), putchar('\n');
    }
}
bool Med;
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cerr << fabs(&Med - &Mbe) / 1048576.0 << "MB\n";
    ll typ = read(), T = read();
    while(T--) solve();
    cerr << "\n" << clock() * 1.0 / CLOCKS_PER_SEC * 1000 << "ms\n";
    return 0;
}

/*
g++ -std=c++14 -O2 -fsanitize=undefined,address -Wall -Wextra sale.cpp -o sale && ./sale
g++ -std=c++14 -O2 -Wall -Wextra sale.cpp -o sale && ./sale
*/