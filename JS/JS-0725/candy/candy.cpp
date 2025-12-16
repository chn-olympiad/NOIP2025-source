// Oh **** Where's My QIANDAO Problem
// Directed By
// Robert B. Weide

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5 + 7;
pair<ll, ll> a[N];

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

bool pos[N];
ll ans, n, m;

// Directed By
// Robert B. Weide
void dfs(ll s, ll step) {
    ans = max(ans, step);
    if (!s) return;
    for (ll i = 1; i <= n; ++i) {
        ll p = (pos[i] ? a[i].second : a[i].first);
        if (s >= p) pos[i] ^= 1, dfs(s - p, step + 1), pos[i] ^= 1;
    }
}

// Directed By
// Robert B. Weide
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    a[0] = {(ll)1e18, (ll)1e18};
    ll mn = 0;
    bool tsA = true;
    read(n), read(m);
    for (ll i = 1; i <= n; ++i) {
        a[i] = {read(), read()};
        if (a[i].first + a[i].second < a[mn].first + a[mn].second) {
            mn = i;
        }
        tsA &= (a[i].first == a[i].second);
    }
    if (tsA) write(m / a[mn].first);
    else if (n == 1) write(m / (a[1].first + a[1].second));
    else if (n <= 10) dfs(m, 0), write(ans);
    else {
        ans += (m / (a[mn].first + a[mn].second)) << 1;
        m %= a[mn].first + a[mn].second;
        sort(a + 1, a + 1 + n);
        for (int i = 1; i <= n; ++i) {
            if (m - a[i].first > 0) m -= a[i].first, ++ans;
        }
        write(ans);
    }
    write('\n');
    return 0;
}
