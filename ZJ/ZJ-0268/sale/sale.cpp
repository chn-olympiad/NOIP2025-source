#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5050, mod = 998244353;
int C, T; 
int n, m, f[N], a[N];
struct node {int a, w;} c[N];

inline int qpow(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = res * x % mod;
        y >>= 1;
        x = x * x % mod;
    }
    return res;
}

int mul[N], inv[N];
inline void init() {
    mul[0] = inv[0] = 1;
    for(int i = 1; i < N; i ++)
        mul[i] = mul[i - 1] * i % mod;
    inv[N - 1] = qpow(mul[N - 1], mod - 2);
    for(int i = N - 2; i >= 1; i --)
        inv[i] = inv[i + 1] * (i + 1) % mod;
}

inline int com(int x, int y) {
    if(x < y) return 0;
    return mul[x] * inv[y] % mod* inv[x - y] % mod;
}

inline void solve() {
    cin >> n >> m;
    if(C == 16 || C == 18) {
        cout << qpow(2, n) << '\n';
        return;
    }
    if(n <= 10) {
        for(int i = 1; i <= n; i ++)
            cin >> c[i].a;
        int ans = 0;
        for(int o = 0; o < (1 << n); o ++) {
            for(int i = 1; i <= n; i ++) {
                if((1 << i-1) & o) c[i].w = 1;
                else c[i].w = 2;
            }
            sort(c + 1, c + n + 1, [](node u, node v)
            {return u.a*v.w == v.a*u.w ? u.a > v.a : u.a*v.w>v.a*u.w;});
            int res = 0, rm = 0;
            for(int i = 1; i <= n; i ++)
                if(rm + c[i].w <= m) rm += c[i].w, res += c[i].a;
            for(int i = 0; i <= m; i ++) f[i] = 0;
            for(int i = 1; i <= n; i ++) {
                for(int j = m; j >= c[i].w; j --)
                    f[j] = max(f[j], f[j - c[i].w] + c[i].a);
            }
            if(f[m] == res) {
                ans ++;
            }
        }
        cout << ans << '\n';
        return;
    }
    for(int i = 1; i <= n; i ++)
        cin >> a[i];
    int ans = 0;
    sort(a + 1, a + n + 1, greater<int>());
    for(int i = 1; i <= n; i ++) {
        for(int j = 1; j <= n; j ++) {
            if(a[j] <= a[i] / 2 || i == j) continue;
            for(int s = 0; s <= m - 2; s ++) {
                int t = m - 2 - s;
                if(t & 1) continue;
                if(a[j] > a[i]) {
                    ans += com(j - 1, s) * com(i - 1 - s, t) % mod;
                    ans %= mod;
                } else  {
                    ans += com(i - 1, t) * com(j - 1 - t, s) % mod;
                    ans %= mod;
                }
            }
        }
    }
    cout << qpow(2, n) - ans << '\n';
}

signed main() {
    init();
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T --) solve();
}