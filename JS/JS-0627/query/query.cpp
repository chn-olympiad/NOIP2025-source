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
    putchar_unlocked(n % 10 + '0');
}

inline void writellu(const unsigned int n){
    if(n > 9)
        writellu(n / 10);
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

int n, q, a[50010], s[50010], f[50010][20], lg[50010];
unsigned int ans;

inline int query(int l, int r){
    // printf("query(%lld, %lld) ", l, r);
    int op = llinf;
    if(l <= 0)
        l = 1, op = 0;
    if(l > r)
        return op;
    int ld = lg[r - l + 1];
    return min({f[l][ld], f[r - (1 << ld) + 1][ld], op});
}

inline void solve(){
    read(n), read(a, n), read(q), lg[0] = -1;
    for(int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i], lg[i] = lg[i / 2] + 1, f[i][0] = s[i];
    // write(s, n);
    for(int j = 1; j <= lg[n]; j++)
        for(int i = 1; i + (1 << j) - 1 <= n; i++)
            f[i][j] = min(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
    for(int le, ri; q--; ){
        read(le), read(ri), ans = 0;
        // printf("--:%lld %lld\n", le, ri);
        for(int i = 1; i <= n; i++){
            int res = -llinf;
            for(int r = max(le, i); r <= min(n, i + ri - 1); r++)
                res = max(res, s[r] - query(r - ri, min(i - 1, r - le)));
            ans ^= 1llu * res * i;
            // printf(": %lld\n", res);
        }
        writellu(ans), puts("");
    }
}

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    // read(T);
    for(;T--;)
        solve();
}