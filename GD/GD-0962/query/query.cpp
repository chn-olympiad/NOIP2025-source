#include <bits/stdc++.h>
using namespace std;
#define MAXN 50005
#define MAXK 16
typedef long long ll;
typedef unsigned long long ull;

int n, q, L, R; int a[MAXN]; ll s[MAXN], ans[MAXN], mnn[MAXN][MAXK], mxn[MAXN][MAXK], pr[MAXN], sf[MAXN], res[MAXN][33];

ll qrymn(int l, int r){if (l > r) return 1e10; int k(__lg(r-l+1)); return min(mnn[l][k], mnn[r-(1<<k)+1][k]);}
ll qrymx(int l, int r){if (l > r) return -1e10; int k(__lg(r-l+1)); return max(mxn[l][k], mxn[r-(1<<k)+1][k]);}

void sol(int l, int r){
    if (r-l+1 < L) return; if (l == r){ans[l] = max(ans[l], (ll)a[l]); return;} int mid((l+r)>>1);
    for (int i(l); i<=r; ++i) pr[i] = sf[i] = -1e10;
    for (int i(l); i<=mid; ++i) pr[i] = qrymx(max(mid+1, L+i-1), min(r, R+i-1))-s[i-1];
    for (int i(mid+1); i<=r; ++i) sf[i] = s[i]-qrymn(max(l-1, i-R), min(mid-1, i-L));
    pr[l-1] = -1e10; for (int i(l); i<=mid; ++i) pr[i] = max(pr[i-1], pr[i]), ans[i] = max(ans[i], pr[i]);
    sf[r+1] = -1e10; for (int i(r); i>=mid+1; --i) sf[i] = max(sf[i+1], sf[i]), ans[i] = max(ans[i], sf[i]);
    sol(l, mid); sol(mid+1, r);
}

signed main(){
    freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin >> n; mnn[0][0] = mxn[0][0] = 0; for (int i(1); i<=n; ++i) cin >> a[i], mxn[i][0] = mnn[i][0] = s[i] = s[i-1]+a[i];
    for (int j(1); j<MAXK; ++j) for (int i(0); i+(1<<j)-1<=n; ++i) mnn[i][j] = min(mnn[i][j-1], mnn[i+(1<<(j-1))][j-1]);
    for (int j(1); j<MAXK; ++j) for (int i(0); i+(1<<j)-1<=n; ++i) mxn[i][j] = max(mxn[i][j-1], mxn[i+(1<<(j-1))][j-1]);
    memset(res, -0x3f, sizeof(res));
    for (int j(1); j<=32; ++j){
        for (int i(1); i+j-1<=n; ++i){
            ll s(accumulate(a+i, a+i+j, 0ll)); for (int k(i); k<=i+j-1; ++k) res[k][j] = max(res[k][j], s);
        }
    }
    // cerr << res[3][2] << '\n';
    cin >> q;
    while (q--){
        cin >> L >> R; memset(ans, -0x3f, sizeof(ans));
        if (R > 32) sol(1, n);
        else{
            for (int i(1); i<=n; ++i) for (int j(L); j<=R; ++j) ans[i] = max(ans[i], res[i][j]);
        }
        // for (int i(1); i<=n; ++i) cerr << ans[i] << ' '; cerr << '\n';
        ull res(0); for (int i(1); i<=n; ++i) res ^= (ull)((ull)i*(ull)ans[i]); cout << res << '\n';
    }

    return 0;
}