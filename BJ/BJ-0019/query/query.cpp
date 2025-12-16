#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<map>
#include<cstring>
#include<random>

#define int long long
#ifdef int
#define inf 0x3f3f3f3f3f3f3f3fll
#else
#define inf 0x3f3f3f3f
#endif
#define maxn 100005

#define pii pair<int, int>
#define fi first
#define se second
#define fopen(x, y) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout);

using namespace std;
typedef unsigned long long ull;

int n, N, a[maxn], s[maxn], g[maxn * 2], f[maxn * 2], t[maxn * 2], d[maxn * 2], h[maxn * 2], mn[maxn][21], lg2[maxn * 2];

int gmn(int l, int r) {
    int k = lg2[r - l + 1];
    return min(mn[l][k], mn[r - (1 << k) + 1][k]);
}

inline int lowbit(int i) { return i & -i; }

#define lch ((i) << 1)
#define rch ((i) << 1 | 1)
void solve(int i, int& x, int y, int l, int r, int L, int R) {
    if(l == L && r == R) {
        f[i] = max(f[i], y - x);
        h[i] = max(h[i], y);
        x = min(x, g[i]);
        cout << i << ' ';
        return ;
    }
    int mid = (L + R) >> 1;
    if(r <= mid) solve(i << 1, x, y, l, r, L, mid);
    else if(l > mid) solve(i << 1 | 1, x, y, l, r, mid + 1, R);
    else {
        solve(i << 1, x, y, l, mid, L, mid);
        solve(i << 1 | 1, x, y, mid + 1, r, mid + 1, R);
    }
}
void solve2(int i, int x, int l, int r, int L, int R) {
    if(l == L && r == R) {
        f[i] = max(f[i], x);
        return ;
    }
    int mid = (L + R) >> 1;
    if(r <= mid) solve2(lch, x, l, r, L, mid);
    else if(l > mid) solve2(rch, x, l, r, mid + 1, R);
    else solve2(lch, x, l, mid, L, mid), solve2(rch, x, mid + 1, r, mid + 1, R);
}

deque<int> p;

void work() {
    for(int i = 0; i < maxn * 2; i++) g[i] = inf;
    cin >> n;
    N = 1;
    while(N < n + 1) N <<= 1;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = a[i] + s[i - 1];
        g[i | N] = mn[i][0] = s[i];
    }
    g[N] = 0;
    for(int j = 1; j <= 19; j++) {
        for(int i = 0; i <= n; i++) {
            mn[i][j] = mn[i][j - 1];
            if(i + (1 << j) - 1 <= n) mn[i][j] = min(mn[i][j], mn[i + (1 << (j - 1))][j - 1]);
        }
    }
    for(int i = N - 1; i > 0; i--) g[i] = min(g[i << 1], g[i << 1 | 1]);
    int q; cin >> q;
    int flg = 0;
    while(q--) {
        flg++;
        int l, r;
        for(int i = 1; i < (N << 1); i++) f[i] = h[i] = t[i] = -inf;
        cin >> l >> r;
        for(int i = l; i <= n; i++) {
            int _r = r;
            r = min(r, i);
            int X = inf;
            int L = i - r, R = i - l + 1;
            while(L && L + lowbit(L) <= R) {
                int j = (L | N) / lowbit(L);
                f[j] = max(f[j], s[i] - X);
                h[j] = max(h[j], s[i]);
                X = min(X, g[j]);
                L += lowbit(L);
                // cout << j << ' ';
            }
            for(int b = 32768; b >= 1; b >>= 1) {
                if(L + b > R) continue;
                int j = (L | N) / b;
                f[j] = max(f[j], s[i] - X);
                h[j] = max(h[j], s[i]);
                X = min(X, g[j]);
                L += b;
                // cout << j << ' ';
            } 
            // cout << endl;
            // solve(1, X, s[i], i - r, i - l, 0, N - 1);
            // cout << endl;
            // solve2(1, s[i] - gmn(i - r, i - l), i - l + 1, i, 0, N - 1);
            t[i] = s[i] - gmn(i - r, i - l);
            r = _r;
        }
        for(int i = 1; i < N; i++) {
            f[i << 1] = max(f[i << 1], f[i]);
            f[i << 1 | 1] = max(f[i << 1 | 1], f[i]);
            f[i << 1 | 1] = max(f[i << 1 | 1], h[i] - g[i << 1]);
            h[i << 1] = max(h[i << 1], h[i]);
            h[i << 1 | 1] = max(h[i << 1 | 1], h[i]);
        }
        while(!p.empty()) p.pop_back();
        for(int i = n; i >= 1; i--) {
            while(!p.empty() && p.front() >= i + l) p.pop_front();
            if(i >= l) while(!p.empty() && t[p.back()] <= t[i]) p.pop_back();
            if(i >= l) p.push_back(i);
            f[i | N] = max(f[i | N], t[p.front()]);
            // if(t[p.front()] != f[i | N]) {
            //     cout << i << ' ' << t[p.front()] << ' ' << f[i | N] << endl;
            // }
        }
        ull res = 0;
        for(int i = N + 1; i <= N + n; i++) res ^= (ull)f[i] * (ull)(i - N);
        cout << res << '\n';
        // exit(0);
    }
}

signed main() {
    int st = clock();
    fopen("query", "query")
    lg2[0] = -1;
    for(int i = 1; i < maxn * 2; i++) d[i] = i / lowbit(i), lg2[i] = lg2[i >> 1] + 1;
    ios::sync_with_stdio(false); cin.tie(0);
    int _ = 1;
    // cin >> _;
    while(_--) work();
    // cerr << 1.0 * (clock() - st) / CLOCKS_PER_SEC << endl;
}