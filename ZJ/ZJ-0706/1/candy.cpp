#include<bits/stdc++.h>
#define For(i, l, r) for(int i = l, i##end = r; i <= i##end; ++i)
#define rFor(i, r, l) for(int i = r, i##end = l; i >= i##end; --i)
#define all(a) a.begin(), a.end()
#define vect basic_string
#define cmax(a, b) a = max(a, b)
#define cmin(a, b) a = min(a, b)
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = array<int, 2>;
using a3 = array<int, 3>;

int main() {
#ifdef LOCAL
    freopen(".in", "r", stdin);
#else
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
#endif
    ios::sync_with_stdio(0), cin.tie(0);
    int n;
    ll m;
    cin >> n >> m;
    ll t = 1e18;
    vect<ll> a, b;
    For(i, 1, n) {
        ll x, y;
        cin >> x >> y;
        cmin(t, x + y), a += x;
    }
    ll s = 0;
    sort(all(a));
    for(auto &x : a) {
        if(m < x || x * 2 > t) break;
        b += x;
        m -= x, ++s, x = m + 1;
    }
    ll c = m / t;
    s += c * 2, m %= t;
    bool fl = 0;
    for(auto x : a) fl |= x <= m;
    for(auto x : b) fl |= m + x >= t;
    s += fl;
    cout << s << "\n";
}