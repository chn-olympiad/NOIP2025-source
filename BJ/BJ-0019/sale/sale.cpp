#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<map>
#include<cstring>
#include<random>

#define int long long
#ifdef int
#define inf 0x3f3f3f3f3f3f3f3fll
#else
#define inf 0x3f3f3f3f
#endif
#define maxn 5005

#define pii pair<int, int>
#define fi first
#define se second
#define fopen(x, y) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout);

using namespace std;
typedef unsigned long long ull;

const int mod = 998244353;

int cid, n, m, a[maxn], inv[maxn], fac[maxn], ifac[maxn], ans, pw2[maxn];

inline int C(int x, int y) {
    return (y < 0 || y > x) ? 0ll : fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}

void work() {
    ans = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    reverse(a + 1, a + n + 1);
    a[n + 1] = 0;
    a[n + 2] = -inf;
    for(int i = 1; i <= n; i++) {
        int k = n + 2;
        for(int j = i + 1; j <= n; j++) {
            if(a[j] * 2 <= a[i]) break;
            while(a[j] + a[k - 1] < a[i]) k--;
            if(k > n + 1) continue;
            int p = (n + 1 - k + 1);
            ans = (ans + pw2[p - 1] * C(i - 1 + j - i - 1, m - 2 - (i - 1))) % mod;
            // cout << i << ' ' << j << ' ' << p << ' ' << i - 1 + j - i - 1 << ' ' << m - 2 - (i - 1) << ' ' <<ans << '\n';
        }
    }
    cout << ((pw2[n] - ans) % mod + mod) % mod << '\n';
}

signed main() {
    int st = clock();
    inv[1] = fac[0] = fac[1] = ifac[0] = ifac[1] = 1;
    pw2[0] = 1; pw2[1] = 2;
    for(int i = 2; i < maxn; i++) {
        inv[i] = (mod - mod / i) * inv[mod % i] % mod;
        fac[i] = fac[i - 1] * i % mod;
        ifac[i] = ifac[i - 1] * inv[i] % mod;
        pw2[i] = pw2[i - 1] * 2 % mod;
    }
    fopen("sale", "sale")
    ios::sync_with_stdio(false); cin.tie(0);
    int _ = 1;
    cin >> cid >> _;
    while(_--) work();
    // cerr << (1.0 * (clock() - st) / CLOCKS_PER_SEC) << '\n';
}