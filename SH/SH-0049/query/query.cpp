#include <bits/stdc++.h>
using namespace std;
const int N = 50010;
using i64 = long long;
using u64 = unsigned long long;
int n, q, a[N], s[N], l[N], r[N];

namespace Subtask1 {
    const int N = 3010;
    struct SegMax {
        vector<array<int, 3>> segs;
        int fa[N], siz[N], mx[N], val[N];
        inline int find(int x) {
            return fa[x] == x ? x : fa[x] = find(fa[x]);
        }
        inline void merge(int x, int y) {
            int fx = find(x), fy = find(y);
            if (fx == fy) return;
            if (siz[fx] < siz[fy]) swap(fx, fy);
            siz[fx] += siz[fy], fa[fy] = fx;
            mx[fx] = max(mx[fx], mx[fy]); 
        }
        inline int next(int x) { return mx[find(x)]; }
        inline void init(int n) {
            for (int i = 1; i <= n + 1; i++) {
                mx[i] = fa[i] = i;
                siz[i] = 1, val[i] = INT_MIN;
            }
            sort(segs.begin(), segs.end(), greater<>());
            for (auto &[v, l, r] : segs) {
                for (int i = next(l); i <= r; i = next(i)) {
                    val[i] = v, merge(i, i + 1);
                }
            }
        }
        inline int operator[](int x) { return val[x]; }
    } sq[N];
    inline void solve(void) {
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                sq[j - i + 1].segs.push_back({
                    s[j] - s[i - 1], i, j
                });
            }
        }
        for (int i = 1; i <= n; i++) sq[i].init(n);
        for (int i = 1; i <= q; i++) {
            u64 ans = 0;
            for (int j = 1; j <= n; j++) {
                int mx = INT_MIN;
                for (int k = l[i]; k <= r[i]; k++) {
                    mx = max(mx, sq[k][j]);
                }
                ans ^= u64(j) * u64(mx);
            }
            cout << ans << '\n';
        }
    }
}
namespace SubtaskA {
    int fa[N], siz[N], mx[N], val[N], p[N];
    inline int find(int x) {
        return fa[x] == x ? x : fa[x] = find(fa[x]);
    }
    inline void merge(int x, int y) {
        int fx = find(x), fy = find(y);
        if (fx == fy) return;
        if (siz[fx] < siz[fy]) swap(fx, fy);
        siz[fx] += siz[fy], fa[fy] = fx;
        mx[fx] = max(mx[fx], mx[fy]); 
    }
    inline int next(int x) { return mx[find(x)]; }
    inline void init(int n) {
        for (int i = 1; i <= n + 1; i++) {
            mx[i] = fa[i] = i;
            siz[i] = 1, val[i] = INT_MIN;
        }
    }    
    inline void solve(void) {
        for (int i = 1; i <= q; i++) {
            for (int j = l[i]; j <= n; j++) p[j] = j;
            sort(p + l[i], p + 1 + n, [&](int x, int y) {
                return s[x] - s[x - l[i]] > s[y] - s[y - l[i]];
            }), init(n);
            int L, R, v;
            for (int j = l[i]; j <= n; j++) {
                R = p[j], L = R - l[i] + 1, v = s[R] - s[L - 1];
                for (int i = next(L); i <= R; i = next(i)) {
                    val[i] = v, merge(i, i + 1);
                }
            }
            u64 ans = 0;
            for (int j = 1; j <= n; j++) {
                ans ^= j * u64(val[j]);
            }
            cout << ans << '\n';
        }
    }
}
namespace SubtaskB {
    struct SegMax {
        vector<array<int, 3>> segs;
        int fa[N], siz[N], mx[N], val[N];
        inline int find(int x) {
            return fa[x] == x ? x : fa[x] = find(fa[x]);
        }
        inline void merge(int x, int y) {
            int fx = find(x), fy = find(y);
            if (fx == fy) return;
            if (siz[fx] < siz[fy]) swap(fx, fy);
            siz[fx] += siz[fy], fa[fy] = fx;
            mx[fx] = max(mx[fx], mx[fy]); 
        }
        inline int next(int x) { return mx[find(x)]; }
        inline void init(int n) {
            for (int i = 1; i <= n + 1; i++) {
                mx[i] = fa[i] = i;
                siz[i] = 1, val[i] = INT_MIN;
            }
            sort(segs.begin(), segs.end(), greater<>());
            for (auto &[v, l, r] : segs) {
                for (int i = next(l); i <= r; i = next(i)) {
                    val[i] = v, merge(i, i + 1);
                }
            }
        }
        inline int operator[](int x) { return val[x]; }
    } sq[33];
    inline void solve(void) {
        for (int i = 1; i <= 32; i++) {
            for (int j = i; j <= n; j++) {
                sq[i].segs.push_back({s[j] - s[j - i], j - i + 1, j});
            }
            sq[i].init(n);
        }
        for (int i = 1; i <= q; i++) {
            u64 ans = 0;
            for (int j = 1; j <= n; j++) {
                int mx = INT_MIN;
                for (int k = l[i]; k <= r[i]; k++) {
                    mx = max(mx, sq[k][j]);
                }
                ans ^= u64(j) * u64(mx);
            }
            cout << ans << '\n';
        }
    }
}

inline void optimizeIO(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
}
int main(int argc, char const *argv[]) {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    optimizeIO(), cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i], s[i] = s[i - 1] + a[i];
    }
    cin >> q;
    bool A = true;
    for (int i = 1; i <= q; i++) {
        cin >> l[i] >> r[i];
        A &= l[i] == r[i];
    }
    if (n <= 3000) {
        Subtask1::solve();
    } else if (A) {
        SubtaskA::solve();
    } else {
        SubtaskB::solve();
    }
    return 0;
}
