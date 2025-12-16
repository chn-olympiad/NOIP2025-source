#include<bits/stdc++.h>
using namespace std;

#define rep(i, s, t) for(int i = s, rep##i = t; i <= rep##i; ++i)
#define per(i, t, s) for(int i = t, per##i = s; i >= per##i; --i)
#define gc getchar
#define pb push_back
#define fst first
#define scd second
typedef long long ll;

int rd() {
    int x = 0, f = 1;
    char ch = gc();
    while(ch < 48 || ch > 57) {if(ch == '-') f = 0; ch = gc();}
    while(ch > 47 && ch < 58) {x = (x << 3) + (x << 1) + (ch ^ 48); ch = gc();}
    return f ? x : -x;
}

constexpr int N = 5005, mod = 998244353;
int fpow(int a, int b) {
    int res = 1;
    while(b) {
        if(b & 1) res = (ll)res * a % mod;
        a = (ll)a * a % mod; b >>= 1;
    }
    return res;
}
int add(const int &a, const int &b) {return a + b >= mod ? a + b - mod : a + b;}
int fac[N], inv[N], pw2[N];

int C(int n, int m) {
    if(m > n || m < 0) return 0;
    return (ll)fac[n] * inv[m] % mod * inv[n - m] % mod;
}

int n, m, a[N], R[N];

int w[N], ans1;
struct Node {
    int a, w, id;
} tmp[N];


bool cmp1(Node x, Node y) {
    if((ll)x.a * y.w != y.a * x.w) return x.a * y.w > y.a * x.w;
    if(x.a != y.a) return x.a > y.a;
    return x.id < y.id;
}
bool chk() {
    rep(i, 1, n) tmp[i] = {a[i], w[i], i};
    sort(tmp + 1, tmp + n + 1, cmp1);
    int m1 = m;
    rep(i, 1, n) {
        if(m1 >= tmp[i].w) m1 -= tmp[i].w;
        else {
            if(!m1) return 1;
            int q = i;
            while(q && tmp[q].w == 2) --q;
            if(q == 0) return 1;
            int p = i;
            while(p <= n && tmp[p].w == 2) ++p;
            if((p > n && tmp[q].a < tmp[i].a) || tmp[p].a + tmp[q].a < tmp[i].a) return 0;
        }
    }
    return 1;
}
void dfs(int u) {
    if(u > n) {
        if(!chk()) {
            // rep(i, 1, n) printf("%d ", w[i]);
            // puts("");
            ans1++;
        }
        return;
    }
    w[u] = 1; dfs(u + 1);
    w[u] = 2; dfs(u + 1);
}

void solve1() {
    ans1 = 0; dfs(1);
    printf("%d\n", add(pw2[n] - ans1, mod));
}
void solveA() {
    printf("%d\n", pw2[n]);
}

void solve() {
    n = rd(), m = rd();
    rep(i, 1, n) a[i] = rd();

    if(n <= 10) {solve1(); return;}

    bool AA = 1;
    rep(i, 2, n) if(a[i] != a[i - 1]) AA = 0;
    if(AA) {solveA(); return;}


    sort(a + 1, a + n + 1);
    rep(i, 1, n) {
       R[i] = upper_bound(a + 1, a + n + 1, a[i] * 2 - 1) - a - 1;
    }

    int ans = 0;
    rep(i, 1, n) {
        int j = i - 1, k = 0;
        while(j && a[j] == a[i]) j--;
        if(!j) continue;
        for(; j && a[j] > a[i] / 2; j--) {
            while(k < n && a[k + 1] + a[j] < a[i]) k++;
            int cnt = n - j - 1, p = R[j] - i;
            for(int o = 0; o <= p; o++) {
                int m1 = o * 2 + 2;
                ans = add(ans, (ll)pw2[k] * C(p, o) % mod * C(cnt - p, (m - m1) - (cnt - o)) % mod);
            }
            //ans = add(ans, (ll)pw2[k] * C(cnt - p, m - 2 - cnt) % mod);
            //printf("%d %d %d %d %d %d\n", i, j, k, cnt, p, (ll)pw2[k] * C(cnt - p, m - 2 - cnt) % mod);
        }
    }
    ans = add(pw2[n] - ans, mod);
    printf("%d\n", ans);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    const int nn = 5000;
    fac[0] = 1;
    rep(i, 1, nn) fac[i] = (ll)fac[i - 1] * i % mod;
    inv[nn] = fpow(fac[nn], mod - 2);
    per(i, nn, 1) inv[i - 1] = (ll)inv[i] * i % mod;
    pw2[0] = 1;
    rep(i, 1, nn) pw2[i] = add(pw2[i - 1], pw2[i - 1]);

    int c = rd(), T = rd();
    while(T--) solve();
    return 0;
}