#include<bits/stdc++.h>
using namespace std;

#define tp template<typename T>
#define tpp template<typename T, typename ...T1>
#define tpvoid tp void
#define tppvoid tpp void
#define bug(x) {cout << #x":" << x << "   ";}
#define _n {putchar('\n');}
#define _b {putchar(' ');}
#define _t(x) {cout << x;}

tpvoid read(T &x) {
    x = 0;
    char c = getchar(), f = 'a';
    while(c < '0' || c > '9') {
        if(!(c ^ '-')) f = 'b';
        c = getchar();
    }
    while(c >= '0' && c <= '9') {
        x = (x << 1) + (x << 3) + (c ^ '0');
        c = getchar();
    }
    if(f ^ 'a') x = -x;
}
tppvoid read(T &x, T1 &...x1) {read(x); read(x1...);}
tpvoid write(T x) {
    if(x < 0) {
        putchar('-');
        x = -x;
    }
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
}

int tid;
int n, m;
const int maxn = 5e3 + 5;
const int maxsegma = 5e4 + 5;
const int maxm = 1e4 + 5;
const int mod = 998244353;
tpvoid Mod(T &x) {if(x >= mod) x -= mod; else if(x < 0) x += mod;}
typedef long long ll;
//int a[maxn];

struct node {
    ll a;
    int id;
    node(ll _a = 0, int _i = 0) : a(_a), id(_i) {}
    friend bool operator < (node e1, node e2) {
        return e1.a ^ e2.a ? e1.a > e2.a : e1.id < e2.id;
    }
} a[maxn];

ll fc[maxn], infc[maxn], pow2[maxn];
ll qpow(ll x, ll k) {
    ll ans = 1;/*
    bug(x);
    bug(k);_n;*/
    while(k) {
        if(k & 1) ans = ans * x % mod;
        x = x * x % mod;
        k >>= 1;/*
        bug(ans);
        bug(x);
        bug(k);
        _n;*/
    }
    return ans;
}
void init() {
    fc[0] = infc[0] = 1;
    int N = maxn - 1;
    for(int i = 1; i <= N; i ++ ) fc[i] = fc[i - 1] * i % mod;
    infc[N] = qpow(fc[N], mod - 2);
    for(int i = N - 1; i; i --) infc[i] = infc[i + 1] * (i + 1) % mod;
    pow2[0] = 1;
    for(int i = 1; i <= N; i ++) {
        pow2[i] = pow2[i - 1] << 1;
        Mod(pow2[i]);
    }
}
ll C(int a, int b) {
    if(a < 0 || b < 0 || a - b < 0) return 0;
    return fc[a] * infc[b] % mod * infc[a - b] % mod;
}

int M;
ll calc() {
    ll sum = pow2[n], ans = 0;
    ll tmp, bef, len, aft, x, y;
    M = m - 2;
    for(int i = 1, pos; i <= n; i ++) {
        pos = (int)(lower_bound(a + 1, a + n + 1, node(a[i].a >> 1, 0)) - a) - 1;
        for(int j = pos, k = pos + 1; j > i; j --) {
            if(a[j].a == a[i].a) continue;
            while(k <= n && a[j].a + a[k].a >= a[i].a) k ++;

            // count the len
            len = n - k;
            aft = pow2[len + 1]; // add the empty point
            // 2^len + 2^{len-1} + ... + 2^1 + 2^0 + 1 = 2^{len + 1}
            // it is shi yong yu len == -1 shi de case

            // count the zou ge zi fang an shu
            x = i - 1;
            y = j - i - 1;
            bef = C(x + y, M - x);

            // add the ans
            tmp = bef * aft % mod;
            ans += tmp;
            Mod(ans);

            /*
            bug(i);
            bug(bef);
            bug(aft);
            bug(j);
            bug(k);
            bug(x);
            bug(y);
            _n;*/
        }
    }

    /*
    bug(sum);
    bug(ans);
    _n;*/

    sum -= ans;
    Mod(sum);
    return sum;
}

ll Solve() {
    read(n, m);
    for(int i = 1; i <= n; i ++) {
        read(a[i].a);
        a[i].a <<= 1;
        a[i].id = i;
    }
    sort(a + 1, a + n + 1);
    return calc();
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int t;
    read(tid, t);
    init();
    while(t --) printf("%lld\n", Solve());
    //check();
    return 0;
}
/*
0 1
5 2
3 5 4 8 6

ans:
30

*/
