#include <bits/stdc++.h>
#define fi first
#define se second
#define space putchar(' ')
#define newline puts("")
#define int long long
#define pii pair <int, int>
using namespace std;

template <typename T> inline void read(T &x){
    x = 0;
    short _ = 1;
    char ch = getchar();
    for(; !isdigit(ch); ch = getchar()) if(ch == '-') _ = -_;
    for(; isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
    x *= _;
}
template <typename T, typename ...Args> inline void read(T &x, Args&... _){
    read(x), read(_...);
}

template <typename T> inline void write(T x){
    static short _ = 0, s[30];
    if(x < 0) x = -x, putchar('-');
    do s[++_] = x % 10, x /= 10; while(x);
    while(_) putchar(s[_--] ^ 48);
}
template <typename T, typename ...Args> inline void write(T x, Args... _){
    write(x), space, write(_...);
}

const int N = 5005, mod = 998244353;
int C, T, n, m, f[N * 2], ans;
struct node{
    int v, w, c;
}a[N];

int qpow(int a, int b){
    int res = 1;
    for(; b; b >>= 1){
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
    }
    return res;
}

void dfs(int x){
    if(x > n){
        memset(f, 0, sizeof(f));
        for(int i = 1; i <= n; ++i){
            for(int j = m; j >= a[i].w; --j){
                f[j] = max(f[j], f[j - a[i].w] + a[i].v);
            }
        }
        int t = m, sum = 0;
        node p[N];
        for(int i = 1; i <= n; ++i) p[i].v = a[i].v, p[i].w = a[i].w, p[i].c = a[i].w * a[i].v;
        sort(p + 1, p + n + 1, [](node x, node y){ if(x.c != y.c) return x.c > y.c; return x.v > y.v;});
        for(int i = 1; i <= n; ++i){
            if(t >= p[i].w) t -= p[i].w, sum += p[i].v;
        }
        if(sum == f[m]) ++ans;
        return ;
    }
    a[x].w = 1;
    dfs(x + 1);
    a[x].w = 2;
    dfs(x + 1);
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    read(C, T);
    if(C == 18){
        while(T--){
            read(n, m);
            for(int i = 1; i <= n; ++i) read(a[i].v);
            write(qpow(2, n)), newline;
        }
    }
    if(C <= 5){
        while(T--){
            ans = 0;
            read(n, m);
            for(int i = 1; i <= n; ++i) read(a[i].v);
            dfs(1);
            write(ans);
        }
    }
    return 0;
}