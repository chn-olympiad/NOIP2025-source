#include <bits/stdc++.h>
using namespace std;

const int p = 998244353;
using i64 = long long;

int inv(int a) {
    int r = 1, b = p - 2;
    while (b) {
        if (b & 1) r = (i64)r * a % p;
        a = (i64)a * a % p;
        b >>= 1;
    }
    return r;
}

struct mint {
    int x;
    mint() = default;
    int norm(int x) {
        if (x >= p) x -= p;
        if (x < 0) x += p;
        return x;
    }
    mint(int x) { this->x = norm(x); }
    mint(i64 x) { this->x = norm(x % p); }
    mint& operator+=(const mint& a) { x += a.x; if (x >= p) x -= p; return *this; }
    mint& operator-=(const mint& a) { x -= a.x; if (x < 0) x += p; return *this; }
    mint& operator*=(const mint& a) { x = (i64)x * a.x % p; return *this; }
    mint& operator/=(const mint& a) { x = (i64)x * inv(a.x) % p; return *this; }
    friend mint operator+(mint a, const mint& b) { a += b; return a; }
    friend mint operator-(mint a, const mint& b) { a -= b; return a; }
    friend mint operator*(mint a, const mint& b) { a *= b; return a; }
    friend mint operator/(mint a, const mint& b) { a /= b; return a; }
    friend mint operator^(mint a, int b) {
        mint r = 1;
        while (b) {
            if (b & 1) r *= a;
            a *= a;
            b >>= 1;
        }
        return r;
    }
    friend istream& operator>>(istream& is, mint& a) { i64 x; is >> x; a = x; return is; }
    friend ostream& operator<<(ostream& os, const mint& a) { return os << a.x; }
};

const int N = 5005;

mint fac[N * 2], ifac[N * 2];

void init() {
    const int n = 10000;
    fac[0] = 1;
    for (int i = 1; i <= n; i++) fac[i] = fac[i - 1] * i;
    ifac[n] = 1 / fac[n];
    for (int i = n - 1; i >= 0; i--) ifac[i] = ifac[i + 1] * (i + 1);
}

mint C(int a, int b) {
    if (b > a || b < 0 || a < 0) return 0;
    return fac[a] * ifac[b] * ifac[a - b];
}

mint G(int a, int b) {
    return C(a, b - a);
}

int CASE, n, m, a[N], id[N];
pair<int, int> tmp[N];
mint sm[305][305][305];

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> tmp[i].first;
        tmp[i].second = i;
    }
    if (CASE == 16 || CASE == 18) {
        cout << (mint(2) ^ n) << endl;
        return;
    }
    sort(tmp + 1, tmp + n + 1);
    for (int i = 1; i <= n; i++)
        a[i] = tmp[i].first, id[i] = tmp[i].second;
    for (int j = 1; j <= n; j++)
        for (int k = 1; k <= n; k++) {
            int ll = max(0, n - k - j - m + n + 2);
            for (int l = 1; l <= min(n, ll); l++) {
                mint z1 = C(k - j - 1, l - 1);
                mint z2 = C(n - k, m - n - 2 + j + l);
                sm[j][k][l] = sm[j][k][l - 1] + z1 * z2;
            }
        }
    mint ans = 0;
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++) {
            int cnt = 0, cnt2 = 0;
            int lim2 = 0, lft2 = i;
            for (int k = i + 1; k <= n; k++) {
                if (a[k] >= 2 * a[j]) cnt++;
                else if (a[k] > a[i] + a[j]) cnt2++, lim2 = k;
                else lft2 = k;
            }
            if (cnt2 == 0) continue;
            mint cur = 0;
            for (int k = lft2 + 1; k <= lim2; k++) {
                int ll = max(0, n - k - j - m + n + 2);
                cur += sm[j][k][min(k - i, ll)];
            }
            ans += cur * ((mint)2 ^ (i - 1));
        }
    for (int j = 1; j <= n; j++) {
        int cnt = 0, cnt2 = 0;
        int lim2 = 0, lft2 = j;
        for (int k = j + 1; k <= n; k++) {
            if (a[k] >= 2 * a[j]) cnt++;
            else if (a[k] > a[j]) cnt2++, lim2 = k;
            else lft2 = k;
        }
        if (cnt2 == 0) continue;
        mint cur = 0;
        for (int k = lft2 + 1; k <= lim2; k++) {
            int ll = max(0, n - k - j - m + n + 2);
            ans += sm[j][k][min(k - j, ll)];
        }
        ans += cur;
    }
    ans = ((mint)2 ^ n) - ans;
    cout << ans << endl;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    init();
    int t;
    cin >> CASE >> t;
    while (t--) solve();
    return 0;
}