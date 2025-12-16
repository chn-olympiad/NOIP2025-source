#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define mid (l + r >> 1)
using namespace std;
const int N = 5e4 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n, a[N], q, L, R, qu[N], he, tl;
ll s[N], ans[N], now[N];
ull ans_o;
inline void chkmax(ll &x, ll y) {
    if(x < y) x = y;
}
inline void chkmin(ll &x, ll y) {
    if(x > y) x = y;
}
inline void solve(int l, int r) {
    if(r - l + 1 < L) return ;
    solve(l, mid), solve(mid + 1, r);
    // cerr << "solve " << l << ' ' << r << '\n';
    auto ins1 = [&](int id) {
        while(he <= tl && -s[id - 1] >= -s[qu[tl] - 1]) tl--;
        qu[++tl] = id;
    };
    auto ins2 = [&](int id) {
        while(he <= tl && s[id] >= s[qu[tl]]) tl--;
        qu[++tl] = id;
    };
    he = 1, tl = 0;
    for(int i = max(mid + 1, l + L - 1), j = max(i - R + 1, l); i <= r && i <= mid + R - 1; i++) {
        while(j <= mid && j <= i - L + 1) ins1(j++);
        while(he <= tl && i - qu[he] + 1 > R) he++;
        // cerr << "ok " << i << ' ' << j << ' ' << he << ' ' << tl << ' ' << qu[he] << '\n';
        // assert(he <= tl);
        now[i] = s[i] - s[qu[he] - 1];
        // cerr << "now " << i << ' ' << now[i] << '\n';
    }
    he = 1, tl = 0;
    for(int i = min(mid, r - L + 1), j = min(i + R - 1, r); i >= l && i >= mid - R; i--) {
        while(j > mid && j >= i - R + 1) ins2(j--);
        while(he <= tl && qu[he] - i + 1 > R) he++;
        now[i] = s[qu[he]] - s[i - 1];
        // cerr << "now " << i << ' ' << now[i] << '\n';
    }
    for(int i = max(l, mid - R) + 1; i <= mid; i++) {
        chkmax(now[i], now[i - 1]);
    }
    for(int i = min(r, mid + R - 1) - 1; i > mid; i--) {
        chkmax(now[i], now[i + 1]);
    }
    for(int i = max(l, mid - R); i <= min(r, mid + R - 1); i++) {
        chkmax(ans[i], now[i]);
        now[i] = -inf;
    }
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
    // for(int i = 1; i <= n; i++) now[i] = -inf;
    scanf("%d", &q);
    while(q--) {
        scanf("%d%d", &L, &R);
        for(int i = 1; i <=n ; i++) ans[i] = -inf;
        he = 1, tl = 0;
        auto ins1 = [&](int id) {
            while(he <= tl && s[id] >= s[qu[tl]]) tl--;
            qu[++tl] = id;
        };
        for(int i = 1, j = 1; i <= n - L + 1; i++) {
            while(j <= n && j <= i + R - 1) ins1(j++);
            while(he <= tl && qu[he] - i + 1 < L) he++;
            ll val = s[qu[he]] - s[i - 1];
            // if(i == 482) cerr << i << ' ' << qu[he] << '\n';
            // cerr << i << ' ' << qu[he] << ' ' << val << '\n';
            for(int j = i; j <= qu[he]; j++) chkmax(ans[j], val);
        }
        auto ins2 = [&](int id) {
            while(he <= tl && -s[id - 1] >= -s[qu[tl] - 1]) tl--;
            qu[++tl] = id;
        };
        he = 1, tl = 0;
        for(int i = n, j = n; i >= L; i--) {
            while(j && j >= i - R + 1) ins2(j--);
            while(he <= tl && i - qu[he] + 1 < L) he++;
            ll val = s[i] - s[qu[he] - 1];
            // if(i == 1947) cerr << qu[he] << ' ' << si << '\n';
            // cerr << qu[he] << ' ' << i << ' ' << val << '\n';
            for(int j = qu[he]; j <= i; j++) chkmax(ans[j], val);
        }
        ans_o = 0;
        for(int i = 1; i <= n; i++) ans_o ^= (ull)i * ans[i];
        // for(int i = 1; i <= n; i++) printf("%d %lld\n", i, ans[i]);
        printf("%llu\n", ans_o);
    }
    return 0;
}