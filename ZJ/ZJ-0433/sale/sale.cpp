#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 5, MOD = 998244353;

int c, T;
int n, m, a[N], b[N];

struct sb {
    int a, w, id;
}p[N];

inline int read() {
    int x = 0, f = 1; char c = getchar();
    while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <= '9') x = (x << 3) + (x << 1) + c - '0', c = getchar();
    return x * f;
}

int qpow(int a, int b) {
    int res = 1;
    while(b) {
        if(b & 1) res *= a;
        a *= a; b >>= 1;
        res %= MOD, a %= MOD;
    }
    return res;
}

void solve() {
    n = read(), m = read();
    bool flg = 1;
    for(int i = 1; i <= n; i++) a[i] = read();
    for(int i = 2; i <= n; i++) flg &= (a[i] == a[i - 1]);
    if(flg) {
        cout << qpow(2, n) << endl;
        return ;
    }
    int res = 0;
    for(int s = 0; s < (1 << n); s++) {
        for(int i = 0; i < n; i++) p[i + 1] = {a[i + 1], ((s >> i) & 1) + 1, i + 1};
        sort(p + 1, p + 1 + n, [&](sb x, sb y){
            if(1.0 * x.a / x.w != 1.0 * y.a / y.w) return 1.0 * x.a / x.w > 1.0 * y.a / y.w;
            if(x.a != y.a) return x.a > y.a;
            return x.id < y.id;
        });
        vector<sb> v[3];
        int sm = 0;
        for(int i = 1; i <= n; i++) {
            if(sm + p[i].w > m) {if(p[i].w == 2) v[0].push_back(p[i]); continue;}
            sm += p[i].w; v[p[i].w].push_back(p[i]);
        }
        if(!v[0].size() || !v[1].size()) {res++; continue;}
        if(sm == m && v[1].size() < 2) {res++; continue;}
        sort(v[1].begin(), v[1].end(), [](sb x, sb y){
            return x.a < y.a;
        });
        sort(v[0].begin(), v[0].end(), [](sb x, sb y){
            return x.a > y.a;
        });
        if(sm == m && v[1].size() > 1 && v[1][0].a + v[1][1].a >= v[0][0].a) res++;
        else if(sm == m - 1 && v[1][0].a >= v[0][0].a) res++;
    }
    cout << res << endl;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c = read(), T = read();
    while(T--) solve();
    return 0;
}