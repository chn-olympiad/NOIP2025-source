#include <bits/stdc++.h>
using namespace std;

#define int long long

#define file(name) assert(freopen(#name".in", "r", stdin)), assert(freopen(#name".out", "w", stdout))
#define _f(i, a, b) for(int i = a; i <= b; ++i)
#define _d(i, a, b) for(int i = a; i >= b; --i)
using ll = long long;
using pii = pair<int, int>;
#define fi first
#define se second
#define all(container) container.begin(), container.end()

constexpr int N = 5e4 + 5;

using ull = uint64_t;

int n, a[N], q, tmp[N], lsh[N], mx[3005][3005], st[12][3005], lg[3005], mx2[35][N];
ll s[N];
pii o[N], e[N];
ull ans[N];

struct dsu {
    int val[N], fa[N];
    void init(int n = ::n) {
        _f(i, 1, n + 1) val[i] = 0, fa[i] = i;
    }
    int find(int x) { return fa[x] == x ? x : fa[x] = find(fa[x]); }
    void merge(int x, int y) {
        x = find(x), y = find(y);
        if(x != y) fa[x] = y;
    }
    void assign(int l, int r, int x) {
        int cnt = 0;
        for(int i = find(l); i <= r; i = find(i)) {
            val[i] = x;
            merge(i, i + 1);
        }
    }
    void print() {
        _f(i, 1, n) cout << val[i] << ' ';
        cout << '\n';
    }
} d;
ull qst(int l, int r) {
    int k = lg[r - l + 1];
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}
void solve() {
    cin >> n;
    _f(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> q;
    _f(i, 1, q) cin >> o[i].fi >> o[i].se;

    if(n <= 3000) {
        _f(i, 2, n) lg[i] = lg[i >> 1] + 1;
        memset(mx, -0x3f, sizeof mx);
        _f(i, 1, n) {
            _f(j, 1, n - i + 1) e[j] = make_pair(s[j + i - 1] - s[j - 1], j);
            sort(e + 1, e + n - i + 1 + 1);
            d.init();
            _d(j, n - i + 1, 1) d.assign(e[j].se, e[j].se + i - 1, e[j].fi);
            _f(j, 1, n) mx[i][j] = d.val[j];
        }
        _f(i, 1, n) {
            _f(j, 1, n) st[0][j] = mx[j][i];
            _f(j, 1, 11) _f(k, 1, (n - (1 << j) + 1)) st[j][k] = max(st[j - 1][k], st[j - 1][k + (1 << (j - 1))]);
            _f(j, 1, q) {
                ans[j] ^= (ull)i * qst(o[j].fi, o[j].se);
            }
        }
        _f(i, 1, q) cout<< ans[i] << '\n';
        return ;
    }

    bool flgA = 1, flgB = 1;
    _f(i, 1, q) {
        flgA &= (o[i].fi == o[i].se);
        flgB &= (o[i].se <= 32);
    }
    if(flgA) {
        _f(i, 1, q) {
            int k = o[i].fi;
            _f(j, 1, n - k + 1) e[j] = make_pair(s[j + k - 1] - s[j - 1], j);
            sort(e + 1, e + n - k + 1 + 1);
            d.init();
            _d(j, n - k + 1, 1) d.assign(e[j].se, e[j].se + k - 1, e[j].fi);
            _f(j, 1, n) ans[i] ^= (ull)j * d.val[j];
            // _f(j, 1, n) mx[i][j] = d.val[j];
            cout << ans[i] << '\n';
        }
        return ;
    }
    if(flgB) {
        _f(i, 2, n) lg[i] = lg[i >> 1] + 1;
        memset(mx2, -0x3f, sizeof mx2);
        _f(i, 1, 32) {
            _f(j, 1, n - i + 1) e[j] = make_pair(s[j + i - 1] - s[j - 1], j);
            sort(e + 1, e + n - i + 1 + 1);
            d.init();
            _d(j, n - i + 1, 1) d.assign(e[j].se, e[j].se + i - 1, e[j].fi);
            _f(j, 1, n) mx2[i][j] = d.val[j];
        }
        _f(i, 1, n) {
            _f(j, 1, 32) st[0][j] = mx2[j][i];
            _f(j, 1, 5) _f(k, 1, (32 - (1 << j) + 1)) st[j][k] = max(st[j - 1][k], st[j - 1][k + (1 << (j - 1))]);
            _f(j, 1, q) {
                ans[j] ^= (ull)i * qst(o[j].fi, o[j].se);
            }
        }
        _f(i, 1, q) cout<< ans[i] << '\n';
        return ;
    }


}

signed main() {
    file(query);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    solve();
    return 0;
}