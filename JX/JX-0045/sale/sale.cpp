#include <bits/stdc++.h>
using namespace std;
template <typename T> void read(T &x) {
    x = 0; bool ff = 0; char ch = getchar();
    while(ch < '0' || ch > '9') ff |= (ch == '-'), ch = getchar();
    while(ch >= '0' && ch <= '9') x = (x << 3) + (x << 1) + ch - 48, ch = getchar();
    x = ff ? -x : x;
}
template <typename T, typename ...T1> void read(T &x, T1 &...x1) {
    read(x); read(x1...);
}
typedef long long ll;
const ll mod = 998244353;
ll qpow(ll a, int b) {
    ll ans = 1;
    while(b) {
        if(b & 1) ans = ans * a % mod;
        b >>= 1;
        a = a * a % mod;
    }
    return ans;
}
const int maxn = 5e3 + 5;
int n, m, a[maxn];
ll ans;
ll fc[maxn], infc[maxn];
void init() {
    fc[0] = 1;
    for(int i = 1; i <= n; i ++) fc[i] = fc[i - 1] * i % mod;
    infc[n] = qpow(fc[n], mod - 2);
    for(int i = n - 1; i >= 0; i --) infc[i] = infc[i + 1] * (i + 1) % mod;
}
ll C(int a, int b) {
    if(a < b || a < 0 || b < 0) return 0;
    return fc[a] * infc[a - b] % mod * infc[b] % mod;
}
bool check() {
    int x = a[1];
    for(int i = 2; i <= n; i ++) {
        if(a[i] ^ x) return false;
    }
    return true;
}
void Solve() {
    read(n, m);
    for(int i = 1; i <= n; i ++) read(a[i]);
    if(check() || m == n * 2 - 1) {
        printf("%lld\n", qpow(2LL, n));
        return;
    }
    sort(a + 1, a + n + 1);
    if(m == n * 2 - 2) {
        int pos = lower_bound(a + 1, a + n + 1, a[1] * 2) - a - 1;
        ans = qpow(2LL, n) - (pos == 1 ? 0 : 1);
        printf("%lld\n", ans);
        return;
    }
    ans = 1;
    if(m == 2) {
        int pos = upper_bound(a + 1, a + n + 1, a[n] / 2) - a;
        ans = qpow(2LL, pos - 1) * 2 % mod;
        //cout << "   " << ans << endl;
        int cnt = 0;
        for(int i = 1; i <= n; i ++) if(a[i] == a[n]) cnt ++;
        ans += cnt;
        printf("%lld\n", ans);
        return;
    }
    for(int i = 0; i <= n; i ++) {
        ll tmp = C(n, i);

    }
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    read(c, T);
    while(T --) Solve();
    return 0;
}
