#include<bits/stdc++.h>
#define int long long
using namespace std;
// bool ST;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
inline void write(int x){
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
    return;
}
const int Mod = 998244353;
namespace Baoli{
    int n, m, a[20], w[20], p[20], ans = 0, dp[20][40];
    inline void clear(){
        ans = 0;
        memset(dp, 0, sizeof(dp));
        return;
    }
    inline bool cmp(int x, int y){
        if(a[x] * w[y] == a[y] * w[x]){
            if(a[x] == a[y]) return x < y;
            return a[x] > a[y];
        }
        return a[x] * w[y] > a[y] * w[x];
    }
    inline int real(){
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                dp[i][j] = dp[i - 1][j];
                if(j >= w[i]) dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
            }
        }
        return dp[n][m];
    }
    inline void check(){
        for(int i = 1; i <= n; i++) p[i] = i;
        sort(p + 1, p + 1 + n, cmp);
        int yuan = m, sum = 0;
        for(int i = 1; i <= n; i++){
            if(yuan >= w[p[i]]){
                yuan -= w[p[i]];
                sum += a[p[i]];
            }
        }
        if(sum == real()) ans = (ans + 1) % Mod;
        return;
    }
    inline void dfs(int x){
        if(x > n){
            check();
            return;
        }
        w[x] = 1;
        dfs(x + 1);
        w[x] = 2;
        dfs(x + 1);
        return;
    }
    inline void Solve(){
        clear();
        n = read(), m = read();
        for(int i = 1; i <= n; i++) a[i] = read();
        dfs(1);
        write(ans), putchar('\n');
        return;
    }
}
namespace A{
    inline int fp(int a, int b){
        int res = 1;
        while(b){
            if(b & 1) res = res * a % Mod;
            a = a * a % Mod;
            b >>= 1;
        }
        return res;
    }
    inline void Solve(){
        int n = read(), m = read(), a;
        for(int i = 1; i <= n; i++) a = read();
        write(fp(2, n)), putchar('\n');
        return;
    }
}
namespace zk{
    int n, m, a[1005], w[1005], p[1005], ans = 0;
    inline void clear(){
        ans = 0;
        return;
    }
    inline bool cmp(int x, int y){
        if(a[x] * w[y] == a[y] * w[x]){
            if(a[x] == a[y]) return x < y;
            return a[x] > a[y];
        }
        return a[x] * w[y] > a[y] * w[x];
    }
    inline int real(int x){
        int pos = -1;
        for(int i = 1; i <= n; i++){
            if(w[i] == 1){
                pos = i;
                break;
            }
        }
        if(pos == -1) return x;
        bool hassmall = false;
        for(int i = 1; i <= n; i++) if(w[i] != 1) if(a[i] < a[pos]) hassmall = true;
        if(hassmall) return x;
        for(int i = 1; i <= n; i++) if(w[i] != 1){
            if(a[i] < 2 * a[pos]) return x + 1;
        }
        return x;
    }
    inline void check(){
        for(int i = 1; i <= n; i++) p[i] = i;
        sort(p + 1, p + 1 + n, cmp);
        int yuan = m, sum = 0;
        for(int i = 1; i <= n; i++){
            if(yuan >= w[p[i]]){
                yuan -= w[p[i]];
                sum += a[p[i]];
            }
        }
        if(sum == real(sum)) ans = (ans + 1) % Mod;
        return;
    }
    inline void dfs(int x, bool f){
        if(x > n){
            check();
            return;
        }
        if(!f){
            w[x] = 1;
            dfs(x + 1, true);
        }
        w[x] = 2;
        dfs(x + 1, f);
        return;
    }
    inline void Solve(){
        clear();
        n = read(), m = read();
        for(int i = 1; i <= n; i++) a[i] = read();
        dfs(1, 0);
        write(((A::fp(2, n) - (n + 1 - ans)) % Mod + Mod) % Mod), putchar('\n');
        return;
    }
}
int C;
inline void Solve(){
    if(C <= 5){
        Baoli::Solve();
        return;
    }
    if(C == 18 || C == 16){
        A::Solve();
        return;
    }
    if(C == 17){
        zk::Solve();
        return;
    }
    return;
}
// bool ED;
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    C = read(); int T = read();
    while(T--) Solve();
    // cerr << 1.0 * (&ED - &ST) / 1024.0 / 1024.0 << " MB" << '\n';
    return 0;
}