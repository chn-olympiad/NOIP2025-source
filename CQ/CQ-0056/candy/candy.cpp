#include<bits/stdc++.h>
bool Mbe;
#define il inline
using namespace std;
typedef long long ll;
typedef double db;
// typedef pair<int, int> pii;
typedef pair<ll , ll > pll;
#define fi first
#define se second
const int N=5e5;
template<typename t1> il bool cmax(t1&x, const t1&y) {return x<y?x=y,1:0; }
template<typename t1> il bool cmin(t1&x, const t1&y) {return y<x?x=y,1:0; }
int n; ll m, ans,cnt, mi; pll p0[N+3], pvec[N*2+3];
priority_queue<ll> q;
il void solve() {
    cin >> n >> m, ans=0, mi=-1;
    for (int i=1; i<=n; ++i) cin >> p0[i].fi >> p0[i].se, 
        pvec[i*2-1]={ p0[i].fi             , -1}, 
        pvec[i*2  ]={(p0[i].fi+p0[i].se)>>1, -2}; 
    sort(pvec+1, pvec+1+n*2);
    for (int i=1; i<=n*2; ++i) if (pvec[i].se==-1) {
        if (pvec[i].fi<=m) m-=pvec[i].fi, ans++, q.push(pvec[i].fi);
    } else {
        cnt=m/(pvec[i].fi*2), m-=cnt*(pvec[i].fi*2), ans+=cnt*2;
        if (mi==-1) mi=pvec[i].fi;
    }
    for (ll u; !q.empty(); ) {
        u=q.top(), q.pop();
        if (m+u>=mi*2) m=m+u-mi*2, ans+=-1+2;
    }
    cout << ans;
}
bool Men;
int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
    // cerr; for (int i=1; i<=n; ++i) cerr << fac[i] << ' ' << ifac[i] << ' ' << Mod((ll)fac[i]*ifac[i]) << '\n';
    solve();
    // int t; cin>>t; while(t--) solve();
#ifdef MYFRE
    cerr << "M: " << db(&Mbe-&Men)/1024.0/1024 << " T: " << clock()/CLOCKS_PER_SEC << endl;
#endif
}