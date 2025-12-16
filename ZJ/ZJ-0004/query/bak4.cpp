#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define mid (l + r >> 1)
using namespace std;
const int N = 1e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f, ADD = 5e8, MAXN = 1 << 12, U = MAXN - 1;
int n, a[N], q, L, R, qu[N], he, tl, fa[N], id[N], m, sum[MAXN], rk[N], nrk[N], sa[N];
ll s[N], ans[N], now[N];
ull ans_o;
struct node {
    int l, r; ll v;
}b[N];
inline void chkmax(ll &x, ll y) {
    if(x < y) x = y;
}
inline void chkmin(ll &x, ll y) {
    if(x > y) x = y;
}
inline int getfa(int x) {
    return fa[x] == x ? x : fa[x] = getfa(fa[x]);
}
vector<int> vc[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++) now[i] = -inf, id[i] = i;
    sort(id, id + n + 1, [&](int x, int y) {return s[x] < s[y];});
    scanf("%d", &q);
    while(q--) {
        scanf("%d%d", &L, &R);
        for(int i = 1; i <= n; i++) fa[i] = i;
        m = 0;
        for(int I = n, i, l, r; ~I; I--) {
            i = id[I];
            l = max(1, i - L + 1), r = i - R + 1;
            for(int j = getfa(l); j <= r; j = getfa(j)) {
                b[++m] = {j, i, s[i] - s[j - 1]}, fa[j] = j + 1;
            }
        }
        for(int I = 0, i, l, r; I; I++) {
            i = id[I] + 1, l = i + L - 1, r = min(i + R - 1, n);
            for(int j = getfa(l); j <= r; j = getfa(j)) {
                b[++m] = {i, j, s[j] - s[i - 1]}, fa[j] = j + 1;
            }
        }
        for(int i = 1; i <= m; i++) {
            cerr << b[i].l << ' ' << b[i].r << ' ' << b[i].v << '\n';
        }
        for(int i = 1; i <= m; i++) b[i].v += ADD, rk[i] = 1;
        for(int _ = 0; _ < 3; _++) {
            for(int i = 1; i <= m; i++) {
                sum[(b[i].v >> _ * 12) & U]++;
                vc[rk[i]].emplace_back(i);
            }
            for(int i = 1; i < MAXN; i++) sum[i] += sum[i - 1];
            for(int i = m; i; i--) {
                for(int p : vc[i]) {
                    nrk[p] = sum[(b[i].v >> _ * 12) & U];
                }
                for(int p : vc[i]) {
                    sum[(b[i].v >> _ * 12) & U]--;
                }
                vc[i].clear();
            }
            for(int i = 0; i < MAXN; i++) sum[i] = 0;
        }
        for(int i = 1; i <= n; i++) fa[i] = i;
        for(int i = 1; i <= m; i++) sa[rk[i]] = i;
        ll val;
        for(int i = m, l, r; i; i--) {
            l = b[sa[i]].l, r = b[sa[i]].r, val = b[sa[i]].v;
            for(int j = getfa(l); j <= r; j = getfa(j)) {
                ans[j] = val - ADD, fa[j] = j + 1;
            }
        }
        ans_o = 0;
        for(int i = 1; i <= n; i++) ans_o ^= (ull)i * ans[i];
        printf("%llu\n", ans_o);
    }
    return 0;
}