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
typedef unsigned long long ull;
const int N = 1e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n, q, L, R, a[N];
ll pre[N];
ll f[N], ans[N];
namespace sgt{
    ll tr[N << 2], tag[N << 2], maxn[N << 2];
    #define ls x << 1
    #define rs x << 1 | 1
    void update(int x){tr[x] = max(tr[ls], tr[rs]), maxn[x] = max(maxn[ls], maxn[rs]);}
    void pushtag(int x, ll val){tr[x] = max(tr[x], val + maxn[x]), tag[x] = max(tag[x], val);}
    void pushdown(int x){
        if(tag[x] == -inf) return;
        pushtag(ls, tag[x]), pushtag(rs, tag[x]), tag[x] = -inf;
    }
    void modify(int x, int l, int r, int L, int R, ll val){
        if(l >= L && r <= R) return pushtag(x, val);
        int mid = l + r >> 1; pushdown(x);
        if(L <= mid) modify(ls, l, mid, L, R, val);
        if(R > mid) modify(rs, mid + 1, r, L, R, val);
        update(x);
    }
    ll ask(int x, int l, int r, int L, int R){
        if(l >= L && r <= R) return tr[x];
        int mid = l + r >> 1; pushdown(x); ll res = -inf;
        if(L <= mid) res = max(res, ask(ls, l, mid, L, R));
        if(R > mid) res = max(res, ask(rs, mid + 1, r, L, R));
        return res;
    }
    void build(int x, int l, int r){
        tr[x] = tag[x] = -inf;
        if(l == r) return maxn[x] = -pre[l], void();
        int mid = l + r >> 1;
        build(ls, l, mid), build(rs, mid + 1, r);
        update(x);
    }
    void clr(int x, int l, int r){
        tr[x] = tag[x] = maxn[x] = 0;
        if(l == r) return;
        int mid = l + r >> 1;
        build(ls, l, mid), build(rs, mid + 1, r);
    }
}
using namespace sgt;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    read(n);
    _rep(i, 1, n) read(a[i]), pre[i] = pre[i - 1] + a[i];
    read(q);
    while(q--){
        read(L, R);
        build(1, 0, n);
        ull res = 0;
        _req(i, n, 1){
            int l = max(i - R, 0), r = i - L;
            if(l <= r){
                modify(1, 0, n, l, r, pre[i]);
            }
            ans[i] = -inf;
            ans[i] = ask(1, 0, n, 0, i - 1);
            res ^= (ull)ans[i] * (ull)i;
        }
        cout << res << '\n';
        clr(1, 0, n);
    }
    return 0;
}