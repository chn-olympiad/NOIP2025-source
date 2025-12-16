#include<bits/stdc++.h>
bool Mbe;
#define il inline
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
// typedef pair<int, int> pii;
typedef pair<ll , ll > pll;
#define fi first
#define se second
const int N=5e5, LO=20; 
const ll INF=0x3f3f3f3f3f3f3f3f;
const __int128 MX=__int128(1)<<64;
template<typename t1> il bool cmax(t1&x, const t1&y) {return x<y?x=y,1:0; }
template<typename t1> il bool cmin(t1&x, const t1&y) {return y<x?x=y,1:0; }
int n, q; ll a[N+3], s[N+3]; ll cnt; ull ans;
namespace st {
    ll st[LO+3][N+3]; int lo[N+3];
    il void build() {
        lo[0]=-1; for (int i=1; i<=n; ++i) lo[i]=lo[i>>1]+1, st[0][i]=s[i];
        for (int j=1; (1<<j)<=n; ++j) {
            for (int i=1; i+(1<<j)<=n+1; ++i) {
                st[j][i]=max(st[j-1][i], st[j-1][i+(1<<j>>1)]); 
            }
        }
    } 
    il ll get(int l, int r) {return l<=r?max(st[lo[r-l+1]][l], st[lo[r-l+1]][r-(1<<lo[r-l+1])+1]):-INF;; }
}
il void solve() {
    cin >> n; 
    for (int i=1; i<=n; ++i) cin >> a[i], s[i]=s[i-1]+a[i]; 
    st::build();
    cin >> q;
    for (int qi=1, L, R; qi<=q; ++qi) {
        cin >> L >> R, ans=0;
        for (int i=1; i<=n; ++i) {
            cnt=-INF;
            for (int l=0; l<i; ++l) 
                cmax(cnt, st::get(max(i,l+L), min(n,l+R))-s[l]); 
            ans^=ull(MX+cnt)*i;
        }
        cout << ans << '\n';
    }
}
bool Men;
int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
    // cerr; for (int i=1; i<=n; ++i) cerr << fac[i] << ' ' << ifac[i] << ' ' << Mod((ll)fac[i]*ifac[i]) << '\n';
    solve();
    // int t; cin>>t; while(t--) solve();
#ifdef MYFRE
    cerr << "M: " << db(&Mbe-&Men)/1024.0/1024 << " T: " << clock()/CLOCKS_PER_SEC << endl;
#endif
}