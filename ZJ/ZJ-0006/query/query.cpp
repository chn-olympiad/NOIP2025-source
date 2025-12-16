#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define P emplace_back
#define pii pair<int, int>
#define fi first
#define se second
bool MBE;
namespace SOLVER {
const int N = 5e4 + 5;
int n, m, a[N], L, R; LL s[N], res[N], ans[N], pre[N], nxt[N];
int q[N], ql, qr, pos, bl1[N], br1[N], bl2[N], br2[N], cnt;
void chkmax(LL &x, LL v) {if(x < v) x = v;}
void solve() {
    rep(i, 1, n) ans[i] = -1e18;
    for(int l = 1, r = L; l <= n; l += L, r += L) 
        {if(r > n) r = n; rep(i, l, r) bl1[i] = l, br1[i] = r;}
    for(int l = 1, r = R; l <= n; l += R, r += R) 
        {if(r > n) r = n; rep(i, l, r) bl2[i] = l, br2[i] = r;}
    rep(i, 0, n + 1) res[i] = -1e18; ql = 1, qr = 0, pos = 0; 
    rep(i, 0, n) {
        while(pos <= i - L && pos < bl1[i]) 
            {while(ql <= qr && s[q[qr]] > s[pos]) qr--; q[++qr] = pos, pos++;}
        while(ql <= qr && q[ql] < i - R) ql++; 
        if(ql <= qr) res[i] = s[i] - s[q[ql]];
    }
    for(int l = 1, r = L; l <= n; l += L, r += L) {
        r = min(r, n); per(i, r - 1, l) chkmax(res[i], res[i + 1]);
        rep(i, l, r) chkmax(ans[i], res[i]); 
    }
    // cerr << ans[3] << endl;
    rep(i, 0, n + 1) res[i] = -1e18; ql = 1, qr = 0, pos = n;
    per(i, n, 0) {
        while(pos >= i + L && pos >= br1[i + 1])
            {while(ql <= qr && s[q[qr]] < s[pos]) qr--; q[++qr] = pos, pos--;}
        while(ql <= qr && q[ql] > i + R) ql++; 
        if(ql <= qr) res[i + 1] = s[q[ql]] - s[i];
    }
    for(int l = 1, r = L; l <= n; l += L, r += L) {
        r = min(r, n); rep(i, l + 1, r) chkmax(res[i], res[i - 1]);
        rep(i, l, r) chkmax(ans[i], res[i]); 
    }
    // cerr << ans[3] << endl;
    if(L != R) {
        rep(i, 0, n + 1) res[i] = -1e18; ql = 1, qr = 0, pos = 0;
        rep(i, 0, n) {
            while(pos <= i - L && pos < bl2[i]) 
                {while(ql <= qr && s[q[qr]] > s[pos]) qr--; q[++qr] = pos, pos++;}
            while(ql <= qr && q[ql] < i - R) ql++; 
            if(ql <= qr) res[i] = s[i] - s[q[ql]];
        }
        for(int l = 1, r = R; l <= n; l += R, r += R) {
            r = min(r, n); per(i, r - 1, l) chkmax(res[i], res[i + 1]);
            rep(i, l, r) chkmax(ans[i], res[i]); 
        }
        // cerr << ans[3] << endl;
        rep(i, 0, n + 1) res[i] = -1e18; ql = 1, qr = 0, pos = n;
        per(i, n, 0) {
            while(pos >= i + L && pos >= br2[i + 1])
                {while(ql <= qr && s[q[qr]] < s[pos]) qr--; q[++qr] = pos, pos--;}
            while(ql <= qr && q[ql] > i + R) ql++; 
            if(ql <= qr) res[i + 1] = s[q[ql]] - s[i];
        }
        for(int l = 1, r = R; l <= n; l += R, r += R) {
            r = min(r, n); rep(i, l + 1, r) chkmax(res[i], res[i - 1]);
            rep(i, l, r) chkmax(ans[i], res[i]); 
        }
    }
    // cnt += (en - be) * 1000 / CLOCKS_PER_SEC;
    // cerr << ans[3] << endl;
    for(int l = 1, r = R; l <= n; l += R, r += R) {
        r = min(r, n); 
        pre[l - 1] = s[l - 1]; rep(i, l, r) pre[i] = min(pre[i - 1], s[i]);
        nxt[r] = s[r]; per(i, r - 1, l - 1) nxt[i] = max(nxt[i + 1], s[i]);
        rep(i, l, r) if(bl1[i] == i && br1[i] <= r) {
            int ll = bl1[i], rr = br1[i]; if(rr - ll + 1 < L) continue;
            // cerr << ll << ' ' << rr << ' ' << l << ' ' << r << endl;
            rep(j, ll, rr) chkmax(ans[j], nxt[rr] - pre[ll - 1]);
        }
    }
    // rep(i, 1, n) cerr << ans[i] << ' '; cerr << endl;
    unsigned LL sum = 0; rep(i, 1, n) sum ^= i * ans[i];
    cout << sum << '\n';
}
void MAIN() {
    cin >> n; rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i]; 
    cin >> m; while(m--) cin >> L >> R, solve();
}
}
bool MED;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
    SOLVER::MAIN();
    cerr << (&MBE - &MED) / 1024 << " kb, " << clock() * 1000 / CLOCKS_PER_SEC << " ms" << endl;
    return 0;
}