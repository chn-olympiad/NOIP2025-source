#include<bits/stdc++.h>
using namespace std;
namespace my_namespace {

using ll = long long;
const ll N = 5010, mod = 998244353;
ll a[N];
ll fac[N], inv[N];
ll ksm(ll a, ll b) {
    ll s = 0;
    while(b) {
        if(b & 1) s = s * a %mod;
        a = a * a % mod;
        b >>= 1;
    }
    return s;
}
void init() {
    fac[0] = 1;
    for (int i = 1; i <= 5000; i++) fac[i] = fac[i-1] * i % mod;
    inv[5000] = ksm(fac[5000], mod - 2);
    for (int i = 4999; i >= 1; i--) inv[i] = inv[i + 1] * (i + 1) % mod;
}
ll C(ll n, ll m) {
    if(m == 0 || m == n) return 1;
    return fac[n] *inv[m] % mod * inv[n - m] % mod;
}
ll n, m;
int w[N], p[N];
ll f[N];
bool cmp(int x, int y) {
    return (a[x] * w[y] > a[y] * w[x]) ||
           (a[x] * w[y] == a[y] * w[x] && a[x] > a[y]);
}
int cnt = 0;
void dfs(int dep) {
    if(dep > n) {
        memset(f, 0, sizeof f);
        for (int i = 1; i <= n; i++) {
            for (ll j = m; j >= w[i]; j--) {
                f[j] = max(f[j], f[j - w[i]] + a[i]);
            }
        }
        for (int i = 1; i <= n; i++) p[i] = i;
        sort(p + 1, p + n + 1, cmp);
        ll t = m, sum = 0;
        for (int i = 1; i <= n; i++) {
            int x = p[i];
            if(t >= w[x]) t -= w[x], sum += a[x];
        }
        if(sum == f[m]) {
            cnt++;
        }
        return ;
    }
    w[dep] = 1;
    dfs(dep + 1);
    w[dep] = 2;
    dfs(dep + 1);
}
void main(int testc) {
    //init()!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    reverse(a + 1, a + n + 1);
    //for (int i = 1; i <= n; i++) cout << a[i] << " ";
    //cout << endl;
    a[n + 1] = 0;
    if(m == 2 * n - 1) {
        ll ans = 1;
        for (ll i = 1; i <= n; i++)
            ans = ans * 2 % mod;
        cout << ans << "\n";
        return ;
    } else if(m == 2 * n - 2) {
        ll ans = 1;
        for (ll i = 1; i <= n; i++) {
            ans = ans * 2 % mod;
        }
        cout << ans - (a[n] != a[n-1] && a[n] * 2 > a[n- 1]) << "\n";
        return ;
    } 
    else if(testc == 18) {
        ll ans = 1;
        for (ll i = 1; i <= n; i++)
            ans = ans * 2 % mod;
        cout << ans << "\n";
        return ;
    }
    else if((testc >= 10 && testc <= 12) || (testc >= 19 && testc <= 20)) {
        int ans = 0;
        for (int i = m; i <= n; i++) ans += C(n, i), ans %= mod;
        for (int i = 0; i <= min(n, m - 1); i++) {
            int j = min((m - i) / 2, n - i);
            int tot = C(n, i);
            if((m - i) / 2 < n - i && ((m - i) & 1)) {
                for (int k = i-1; k <= i - 1 + j; k++) {
                    ans = ans + (C(k, i-1)) %mod;
                }
            } else {
                ans = (ans + tot) % mod;
            }
        }
        cout << ans << "\n";
        return ;
    }
    cnt = 0;
    dfs(1);
    cout << cnt << "\n";
}

}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    my_namespace::init();
    int ttt = 1, testc;
    cin >> testc >>  ttt;
    while(ttt--) my_namespace::main(testc);
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -Wl,--stack=512000000 -fno-ms-extensions 1.cpp -o 1
*/
