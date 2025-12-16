#include <bits/stdc++.h>

using namespace std;

using LL = long long;
using ULL = unsigned long long;

const int N = 5e4 + 10, K = 15;

int n, q;
LL a[N], p[N], mx[N * 2][K + 2];

inline LL getmx(int l, int r) {
    int k = log2(r - l + 1);
    return max(mx[l][k], mx[r - (1 << k) + 1][k]);
}
inline LL getmxpos(int l, int r, int x) {
    if(mx[r][0] == x) return r;
    for(int k = K; k >= 0; k--)
        if(r - (1 << k) >= 1 && mx[r - (1 << k)][k] < x) r -= (1 << k);
    return r - 1;
}

LL e[N * 4];
#define Lson p << 1 | 0
#define Rson p << 1 | 1
inline void init() {
    fill(e, e + n * 4, LONG_LONG_MIN);
}
inline void update(int l, int r, LL x, int L = 1, int R = n + 1, int p = 1) {
    if(l <= L && R <= r) {
        e[p] = max(e[p], x);
        return;
    }
    int M = L + R >> 1;
    if(L < r && l < M) update(l, r, x, L, M, Lson);
    if(M < r && l < R) update(l, r, x, M, R, Rson);
}
inline LL get(int k, int L = 1, int R = n + 1, int p = 1) {
    if(k < L || R <= k) return LONG_LONG_MIN;
    if(R - L == 1) return e[p];
    int M = L + R >> 1;
    e[Lson] = max(e[Lson], e[p]), e[Rson] = max(e[Rson], e[p]);
    LL res = LONG_LONG_MIN;
    if(L <= k && k < M) res = min(res, get(k, L, M, Lson));
    if(M <= k && k < R) res = min(res, get(k, M, R, Rson));
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for(auto &i : mx) fill(i, i + K + 2, LONG_LONG_MIN);
    cin >> n;
    for(int i = 1; i <= n; i++)
        cin >> a[i], p[i] = p[i - 1] + a[i], mx[i][0] = p[i];
    for(int k = 1; k <= K; k++)
        for(int i = 1; i <= n; i++)
            mx[i][k] = max(mx[i][k - 1], mx[i + (1 << k - 1)][k - 1]);
    cin >> q;
    while(q--) {
        int L, R;
        cin >> L >> R;
        init();
        for(int i = 1; i <= n; i++) {
            int l = i + L - 1, r = i + R - 1;
            if(l > n) break;
            r = min(r, n);
            LL lp = p[i - 1];
            bool flag = true;
            while(l <= r) {
                LL w = getmx(l, r);
                int nl = getmxpos(l, r, w) + 1;
                if(flag) update(i, nl, w - lp), flag = false;
                else     update(l, nl, w - lp);
                l = nl;
            }
        }
        ULL ans = 0;
        for(int i = 1; i <= n; i++) ans ^= ULL(i) * ULL(get(i));
        cout << ans << "\n";
    }
    return 0;
}