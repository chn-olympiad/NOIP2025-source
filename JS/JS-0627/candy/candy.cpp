#include<bits/stdc++.h>
#define int long long
#define inf 1073741823
#define llinf 4611686018427387903
using namespace std;

int T = 1;
const int mod = 998244353;
const int D[16][2] = {
    {-1, 0}, {0, -1}, {0, 1}, {1, 0},
    {-1, -1}, {-1, 1}, {1, -1}, {1, 1},
    {-2, -1}, {-2, 1}, {-1, -2}, {-1, 2},
    {1, -1}, {1, 2}, {-1, -2}, {-1, 2}
};

inline int read(int& n){
    n = 0;
    int f = 1;
    char c = getchar();
    for(; c < '0' || c > '9'; c = getchar())
        if(c == '-')
            f = -1;
    for(; c >= '0' && c <= '9'; c = getchar())
        n = n * 10 + c - '0';
    return n *= f;
}

inline int read(){
    int n;
    return read(n);
}

inline void read(int* a, int n){
    for(int i = 1; i <= n; i++)
        read(a[i]);
}

inline void write(int n){
    if(n < 0)
        putchar('-'), n = -n;
    if(n > 9)
        write(n / 10);
    putchar(n % 10 + '0');
}

inline void write(int* a, int n, char ch = ' '){
    for(int i = 1; i <= n; i++)
        write(a[i]), putchar(ch);
    puts("");
}

inline int lowbit(int n){
    return n & (-n);
}

inline int popcount(int n){
    int res = 0;
    for(; n;)
        n -= lowbit(n), res++;
    return res;
}

inline int quick_pow(int p, int e, int mod = ::mod){
    if(e == 0)
        return 1;
    int x = quick_pow(p, e / 2, mod);
    if(e & 1)
        return (1ll * x * x % mod) * p % mod;
    return 1ll * x * x % mod;
}

int n, m, a[100010], b[100010], cnt, ans;

inline void solve(){
    read(n), read(m), cnt = llinf;
    for(int i = 1; i <= n; i++)
        read(a[i]), read(b[i]), cnt = min(cnt, a[i] + b[i]);
    ans = -llinf;
    sort(a + 1, a + n + 1);
    ans = m / cnt * 2;
    for(int i = 1; i <= n; i++)
        if(m >= a[i])
            m -= a[i], ans = max(ans, m / cnt * 2 + i);
    write(ans), puts("");
}

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    // read(T);
    for(;T--;)
        solve();
}