// Wu4 Chao1 Suo3 Zhi2
// Directed By
// Robert B. Weide

#include <bits/stdc++.h>
using namespace std;
const int N = 5007;
using ll = long long;
const ll MOD = 998244353;

// Directed By
// Robert B. Weide
void read(ll &x) {
    ll neg = 1, num = 0;
    char ch = getchar_unlocked();
    while (ch != '-' && !isdigit(ch)) ch = getchar_unlocked();
    if (ch == '-') neg = -1;
    else num = ch ^ 48;
    while (isdigit(ch = getchar_unlocked())) num = num * 10 + (ch ^ 48);
    x = neg * num;
}

// Directed By
// Robert B. Weide
ll read() {
    ll neg = 1, num = 0;
    char ch = getchar_unlocked();
    while (ch != '-' && !isdigit(ch)) ch = getchar_unlocked();
    if (ch == '-') neg = -1;
    else num = ch ^ 48;
    while (isdigit(ch = getchar_unlocked())) num = num * 10 + (ch ^ 48);
    return neg * num;
}

// Directed By
// Robert B. Weide
void write(ll x, bool f = true) {
    if (!x) {
        if (f) putchar_unlocked(48);
        return;
    }
    write(x / 10, false);
    putchar_unlocked((x % 10) ^ 48);
}

// Directed By
// Robert B. Weide
void write(string s) {
    for (char ch : s) putchar_unlocked(ch);
}

// Directed By
// Robert B. Weide
void write(char *s) {
    while (*s) putchar_unlocked(*s), ++s;
}

// Directed By
// Robert B. Weide
inline void write(char ch) { putchar_unlocked(ch); }

// Directed By
// Robert B. Weide
struct Frac {
    int x, y;
    Frac(): x(0), y(1) {}
    Frac(ll _x): x(_x), y(1) {}
    Frac(ll _x, ll _y): x(_x), y(_y) {}
    bool operator < (const Frac &b) const {
        return x * b.y < y * b.x;
    }
    bool operator > (const Frac &b) const {
        return x * b.y > y * b.x;
    }
    bool operator == (const Frac &b) const {
        return x * b.y == y * b.x;
    }
};

ll a[N], n, m;
using pfi = pair<Frac, int>;
pfi aw[N];
auto bget = [](ll k, ll w) { return (k >> (w - 1)) & 1; };

// Directed By
// Robert B. Weide
ll solve(ll k) {
    memset(aw, 0, sizeof aw);
    for (ll i = 1; i <= n; ++i) {
        aw[i] = {Frac(a[i], bget(k, i) + 1), i};
    }
    sort(aw + 1, aw + 1 + n, [](const pfi &x, const pfi &y) { return (x.first == y.first) ? (a[x.second] > a[y.second]) : (x.first > y.first); });
    ll pm = m, res = 0;
    for (ll i = 1; i <= n; ++i) {
        if (pm > bget(k, aw[i].second)) res += a[aw[i].second], pm -= bget(k, aw[i].second) + 1;
    }
    return res;
}

// Directed By
// Robert B. Weide
ll calc(ll k) {
    ll ret = 0;
    for (ll kk = 0; kk < (1 << n); ++kk) {
        ll res = 0, p = 0;
        for (ll i = 1; i <= n; ++i) {
            if (bget(kk, i)) {
                res += a[i];
                if ((p += bget(k, i) + 1) > m) { res = -1; break; }
            }
        }
        ret = max(ret, res);
    }
    return ret;
}

// Directed By
// Robert B. Weide
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    read();
    ll T = read();
    while (T--) {
        ll ans = 0;
        read(n), read(m);
        for (ll i = 1; i <= n; ++i) read(a[i]);
        for (ll i = 0; i < (1 << n); ++i) {
            ans += solve(i) == calc(i);
        }
        write(ans), write('\n');
    }
    return 0;
}
