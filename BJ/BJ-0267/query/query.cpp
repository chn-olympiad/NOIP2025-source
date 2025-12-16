#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define rep(x, y, z) for (int x = (y); x <= (z); ++x)
#define per(x, y, z) for (int x = (y); x >= (z); --x)
#define pii pair<int, int>
#define fi first
#define se second
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
using namespace std;
constexpr int maxn = 3e3 + 5, N = 5e4 + 5, inf = 1e9;
int a[N], res[maxn][maxn], n;
struct DQ {
    vector<int> q; int ptr;
    DQ(){ptr = 0;}
    int size() const {return sz(q) - ptr;}
    int front() {return q[ptr];}
    int back() {return q.back();}
    void push_back(const int& p) {q.push_back(p);}
    void pop_back() {q.pop_back();}
    void pop_front() {++ptr;}
};
int sm[N];
int w(int pos, int len) {return sm[pos + len - 1] - sm[pos - 1];}
int st[maxn][18];
template<typename T> void build(const T& a) {
    rep(i, 1, n) st[i][0] = a[i];
    rep(j, 1, 15) rep(i, 1, n - (1 << j) + 1) st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
int query(int l, int r) {
    int k = __lg(r - l + 1);
    return max(st[l][k], st[r - (1 << k) + 1][k]);
}
void solve(int len) {
    DQ q;
    rep(i, 1, n) {
        while (sz(q) && i - q.front() + 1 > len) q.pop_front();
        if (i <= n - len + 1) {
            while (sz(q) && w(i, len) > w(q.back(), len)) q.pop_back();
            q.push_back(i);
        }
        res[i][len] = w(q.front(), len);
    }
}
using u64 = unsigned long long;
u64 solve2(int len) {
    DQ q;
    u64 res = 0;
    rep(i, 1, n) {
        while (sz(q) && i - q.front() + 1 > len) q.pop_front();
        if (i <= n - len + 1) {
            while (sz(q) && w(i, len) > w(q.back(), len)) q.pop_back();
            q.push_back(i);
        }
        res ^= i * w(q.front(), len);
    }
    return res;
}
pii qs[maxn];
u64 ans[maxn];
signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n;
    rep(i, 1, n) {cin >> a[i]; sm[i] = sm[i - 1] + a[i];}
    int q; cin >> q;
    bool flag = true;
    rep(i, 1, q) {
        cin >> qs[i].fi >> qs[i].se;
        flag &= (qs[i].fi == qs[i].se);
    }
    if (flag) {
        rep(i, 1, q) cout << solve2(qs[i].fi) << endl;
        return 0;
    }
    rep(i, 1, n) solve(i);
    rep(i, 1, n) {
        build(res[i]);
        rep(j, 1, q) ans[j] ^= (u64)i * query(qs[j].fi, qs[j].se);
    }
    rep(i, 1, q) cout << ans[i] << endl;
    return 0;
}