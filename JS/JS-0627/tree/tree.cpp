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

int n, m, cur, res, ans, c[8010], dfn[8010], stk[8010], r[8010];
vector<int> edges[8010];
int f[100];

inline void dfs(int u, int fa){
    // printf("%lld u\n", u);
    stk[dfn[u] = ++cur] = u;
    for(auto v : edges[u])
        if(v != fa)
            dfs(v, u);
    r[u] = cur;
    for(int j = 0; j < n; j++)
        f[j] = 0;
    for(int i = dfn[u]; i <= r[u]; i++)
        f[c[stk[i]]] = 1;
    for(int i = 0; i <= n; i++)
        if(!f[i]){
            res += i;
            return;
        }
}

inline void dfs(int p){
    if(p == n + 1){
        cur = 0, res = 0, dfs(1, 0);
        ans = max(ans, res);
        return;
    }
    for(int i = 0; i < n; i++)
        c[p] = i, dfs(p + 1);
}


inline void solve(){
    read(n), read(m), cur = 0, ans = -llinf;
    for(int i = 1; i <= n; i++)
        edges[i].clear();
    for(int i = 2, u, v; i <= n; i++)
        read(u), edges[u].push_back(i);
    dfs(1);
    write(ans), puts("");
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    read(T);
    for(;T--;)
        solve();
}