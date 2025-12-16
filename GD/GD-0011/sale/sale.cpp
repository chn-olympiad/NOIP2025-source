#include <bits/stdc++.h>
#define _rep(i, x, y) for(int i = x; i <= y; ++i)
#define _req(i, x, y) for(int i = x; i >= y; --i)
#define fi first
#define se second
#define mst(f, i) memset(f, i, sizeof f)
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> PII;
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stdout)
namespace fastio{
    template<typename T> inline void read(T &t){
        T x = 0, f = 1;
        char c = getchar();
        while(!isdigit(c)){
            if(c == '-') f = -f;
            c = getchar();
        }
        while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
        t = x * f;
    }
    template<typename T, typename ... Args> inline void read(T &t, Args &...args){
        read(t), read(args...);
    }
    void write(int x){printf("%d", x);}
    void writes(int x){printf("%d ", x);}
    void writeln(int x){printf("%d\n", x);}
    void write(ll x){printf("%lld", x);}
    void writes(ll x){printf("%lld ", x);}
    void writeln(ll x){printf("%lld\n", x);}
}
using namespace fastio;
#define multitest() int T; read(T); _rep(tCase, 1, T)
const int N = 5005, _ = 5000;
const ll mod = 998244353;
ll tid, n, m, a[N], pw[N << 1];
ll C[N][N];
ll res;
ll pos[N];
ll sum[N];
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    pw[0] = 1; _rep(i, 1, _ + _) pw[i] = pw[i - 1] * 2 % mod;
    _rep(i, 0, _) _rep(j, 0, i) C[i][j] = !j ? 1 : (C[i - 1][j - 1] + C[i - 1][j]) % mod;
    read(tid);
    multitest(){
        read(n, m); _rep(i, 1, n) read(a[i]);
        sort(a + 1, a + 1 + n, greater<ll>());
        ll ans = pw[n];
        res = 0;
        _rep(i, 1, n) pos[i] = 0;
        _rep(i, 1, n + 1) sum[i] = 0;
        _rep(i, 1, n) _rep(j, 1, i - 1) if(a[j] >= a[i] * 2) pos[i] = j;
        _req(i, n, 1) sum[i] = (sum[i + 1] + pw[n - i]) % mod;
        _rep(i, 2, n){
            int t = i - 2, z = i & 1;
            int lim = i + 1;
            _rep(j, pos[i] + 1, i - 1){
                int num = j - 1;
                int o = m - num - 2; if(o < 0) continue;
                int t = i - 2;
                while(lim <= n && a[i] + a[lim] >= a[j]) lim++;
                if(lim > n) break;
                ll cur = (o <= t ? C[t][o] : 0) * sum[lim] % mod;
                res = (res + cur) % mod;
           }
           _rep(j, pos[i] + 1, i - 1){
               int num = j - 1, t = i - 2;
               int o = m - num - 1; if(o < 0) continue;
               if(a[i] < a[j]){
                   ll cur = o - 1 <= t ? C[t][o - 1] : 0;
                   res = (res + cur) % mod;
               }
           }
        }
        ans = (ans - res % mod + mod) % mod;
        writeln(ans);
    }
    return 0;
}
