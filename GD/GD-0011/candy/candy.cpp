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
const int N = 1e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
ll n, m, a[N], b[N], c[N];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(n, m);
    ll t = inf;
    _rep(i, 1, n) read(a[i], b[i]), t = min(t, a[i] + b[i]), c[i] = a[i];
    sort(c + 1, c + 1 + n);
    ll ans = 0, tot = 0;
    _rep(i, 0, n){
        tot += c[i];
        if(m < tot) break;
        ans = max(ans, i + (m - tot) / t * 2);
    }
    writeln(ans);
    return 0;
}