#include<bits/stdc++.h>
using namespace std;
namespace Aurora{ void Main(); }
int main(){ return Aurora::Main(), 0; }
namespace Aurora{
    #define ll long long
    #define FILE "sale"
    const int N = 5005, mod = 998244353;
    int n, m, a[N], fac[N], inv[N];
    int qpow(int x, int y){
        int prod = 1;
        while(y > 0){
            if(y & 1) prod = 1ll * prod * x % mod;
            x = 1ll * x * x % mod; y >>= 1;
        }
        return prod;
    }
    void Init(int n){
        fac[0] = inv[0] = 1;
        for(int i = 1; i <= n; i++) fac[i] = 1ll * fac[i - 1] * i % mod;
        inv[n] = qpow(fac[n], mod - 2);
        for(int i = n - 1; i >= 1; i--) inv[i] = 1ll * inv[i + 1] * (i + 1) % mod;
    }
    int C(int n, int m){ return 1ll * fac[n] * inv[m] % mod * inv[n - m] % mod; }
    void SolveA(){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
        int ans = 0;
        if(m >= n){
            for(int i = 0; i <= m - n; i++){
                ans = (ans + C(n, i)) % mod;
            }
        }else{
            ans = qpow(2, n);
            for(int i = 0; i <= m - 1; i++){
                ans = (ans - C(n, i) + mod) % mod;
            }
        }
        printf("%d\n", ans);
    }
    int ans = 0, mx = 0;
    int w[N], id[N];
    bool cmp1(int x, int y){ return a[x] > a[y]; }
    bool cmp2(int x, int y){
        if(a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
        if(a[x] != a[y]) return a[x] > a[y];
        return x < y;
    }
    int f[N][N];
    bool check(){
        for(int i = 1; i <= n; i++) id[i] = i;
        sort(id + 1, id + n + 1, cmp2);
        int res = m, sum = 0;
        for(int i = 1; i <= n; i++){
            if(res >= w[id[i]]){
                sum += a[id[i]];
                res -= w[id[i]];
            }
        }
        
        int mx = 0;
        for(int i = 1; i <= n; i++){
            for(int j = 0; j <= n * 2; j++){
                f[i][j] = f[i - 1][j];
                if(j - w[i] >= 0){
                    f[i][j] = max(f[i][j], f[i - 1][j - w[i]] + a[i]);
                }
            }
        }
        for(int j = 0; j <= m; j++) mx = max(mx, f[n][j]);
        return sum == mx;
    }
    void dfs(int x){
        if(x > n){ ans += check(); return; }
        w[x] = 1; dfs(x + 1);
        w[x] = 2; dfs(x + 1);
    }
    void Solve1(){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
        ans = 0;
        dfs(1);
        printf("%d\n", ans);
    }
    void Main(){
        freopen(FILE".in", "r", stdin);
        freopen(FILE".out", "w", stdout);
        int c, t; scanf("%d%d", &c, &t);
        if(c == 18){
            Init(N - 5);
            while(t--) SolveA();
        }else if(c <= 5){
            while(t--){
                Solve1();
            }
        }
        
    }
}
