#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
#define N 5005
int n, m, a[N], p[N], inv[N], ans, cnt[N], p2[N], lst[N];
inline void read(int &ret) {
    ret = 0;
    char c = getchar();
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') 
        ret = (ret << 3) + (ret << 1) + (c ^ 48), c = getchar();
}
inline int pw(int x, int y) {
    int ret = 1;
    while(y) {
        if(y & 1) ret = 1ll * ret * x % mod;
        x = 1ll * x * x % mod, y >>= 1;
    }
    return ret;
}
struct node { int x, y; } bl[15];
inline bool cmp (node x, node y) {
    return (x.y * y.x ^ x.x * y.y) ? x.y * y.x > x.x * y.y : x.x < y.x;
}
inline bool check(int x) {
    for(int i = n; i; --i) 
        bl[i].y = (x & (1 << i - 1)) ? 2 : 1, bl[i].x = a[i];
    sort(bl + 1, bl + n + 1, cmp);
    long long mem = 0, as = 0;
    int c = 0, mn = 0x7fffffff;
    //if(!x) for(int i = n; i; --i) cout << bl[i].x << " ";
    for(int i = n; i; --i) 
        if(c + bl[i].y <= m) {
            c += bl[i].y, mem += bl[i].x, as = max(as, mem);
            if(bl[i].y == 1) mn = bl[i].x;
        } else if(bl[i].y == 2 && c == m - 1) 
            as = max(as, mem - mn + bl[i].x);
    return as == mem;
}
inline int C(int x, int y) { return 1ll * p[x] * inv[y] % mod * inv[x - y] % mod; }
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    read(c), read(t);
    p[0] = p[1] = inv[0] = inv[1] = 1;
    p2[1] = 2;
    for(int i = 2; i < N; ++i) 
        p[i] = 1ll * p[i - 1] * i % mod,
        inv[i] = pw(p[i], mod - 2),
        p2[i] = (p2[i - 1] << 1) % mod;
    while(t--) {
        bool sp = 1;
        read(n), read(m);
        for(int i = n; i; --i) {
            read(a[i]);
            if(a[i] ^ a[i - 1]) sp = 0;
        }
        ans = 0;
        if(m == (n << 1) - 1 || sp) {
            printf("%d\n", pw(2, n));
            continue;
        }
        if(n <= 10) {
            for(int i = (1 << n) - 1; ~i; --i) 
                ans += check(i);
            printf("%d\n", ans);
            continue;
        }
        sort(a + 1, a + n + 1);
        for(int i = n - 1; i; --i) {
            for(int j = i + 1; j <= n; ++j) {
                if((a[i] << 1) > a[j]) {
                    if(m - n + j - 2 >= 0 && m - n + j - 2 <= n - i - 1) {
                        int l = upper_bound(a + 1, a + n + 1, min(a[j] - a[i], a[i] - 1)) - a - 1;
                        (ans += 1ll * (l ? p2[l] : 1) * C(n - i - 1, m - n + j - 2) % mod) %= mod;
                        //cout << i << "  " << j << "  " << l << "  " << ans << endl;
                    }
                } else break;
            }
        }
        printf("%d\n", (1ll * pw(2, n) - ans + mod) % mod);
    }
    return 0;
}