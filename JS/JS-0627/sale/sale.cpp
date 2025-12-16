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

int n, m, a[5010], ans, w[5010];

int f[25];
vector<array<int, 2>> c;

inline bool cmp(const array<int, 2>& x, const array<int, 2>& y){
    return x[0] < y[0] || (x[0] == y[0] && a[x[1]] < a[y[1]]);
}

inline void dfs(int p){
    if(p == n + 1){
        for(int j = 0; j <= m; j++)
            f[j] = 0;
        for(int i = 1; i <= n; i++)
            for(int j = m; j >= w[i]; j--)
                f[j] = max(f[j], f[j - w[i]] + a[i]);
        c.clear();
        for(int i = 1; i <= n; i++)
            c.push_back({a[i] * 2 / w[i], i});
        sort(c.begin(), c.end(), cmp);
        int res = 0, mm = m;
        for(int i = n - 1; i >= 0; i--)
            if(w[c[i][1]] <= mm)
                mm -= w[c[i][1]], res += a[c[i][1]];
        if(res == f[m])
            ans++;
        // else
        //     write(w, n);
        return;
    }   
    w[p] = 1, dfs(p + 1), w[p] = 2, dfs(p + 1);
}

inline void solve10(){
    ans = 0, dfs(1), write(ans), puts("");
}

int p[5010], s[5010];

inline void solve2(){
    ans = quick_pow(2, n);
    p[0] = s[n + 1] = -llinf;
    for(int i = 1; i <= n; i++){
        if(a[i] == a[n])
            break;
        if(a[i] * 2 <= a[n])
            continue;
        int l = 0, r = i;
        for(;l + 1 < r;){
            int mid = (l + r) / 2;
            if(a[mid] < a[n] - a[i])
                l = mid;
            else
                r = mid;
        }
        ans = (ans - quick_pow(2, l) + mod) % mod;
    }
    write(ans), puts("");
    return;
}

inline void solven_2(){
    ans = quick_pow(2, n);
    if(a[1] * 2 > a[2] && a[1] < a[2])
        ans = (ans + mod - 1) % mod;
    write(ans), puts("");
}

inline void solve(){
    read(n), read(m), read(a, n);
    sort(a + 1, a + n + 1);
    if(n <= 10){
        solve10(); // 1 ~ 5
        return;
    }
    if(a[1] == a[n] || m == 1 || m == 2 * n - 1){
        write(quick_pow(2, n)), puts(""); // 16, 18
        return;
    }
    if(m == 2){
        solve2(); // 7 ~ 9, 14 ~ 15
        return;
    }
    if(m == n * 2 - 2){
        solven_2(); // 17
        return;
    }
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c = read();
    read(T);
    for(;T--;)
        solve();
}