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
const int N=7;
template<typename t1> il bool cmax(t1&x, const t1&y) {return x<y?x=y,1:0; }
template<typename t1> il bool cmin(t1&x, const t1&y) {return y<x?x=y,1:0; }
int n,m, fa[N+3], dep[N+3], a[N+3], ans; bitset<N+3> bt[N+3]; 
vector<int> vec[N+3];
il int calc(int re=0) {
    for (int i=1; i<=n; ++i) bt[i].set(), bt[i][a[i]]=0;
    for (int h=m; h>0; --h) for (int u:vec[h]) 
        bt[fa[u]]&=bt[u];
    for (int i=1; i<=n; ++i) re+=bt[i]._Find_first();
    return re;
}
il void dfs1(int i) {
    if (i==n+1) return cmax(ans, calc()), void();
    for (int v=0; v<n; ++v) a[i]=v, dfs1(i+1);
}
il void solve() {
    cin >> n >> m, ans=0; 
    for (int h=0; h<=m; ++h) vec[h].clear();; 
    for (int i=2; i<=n; ++i) cin >> fa[i], dep[i]=dep[fa[i]]+1, vec[dep[i]].push_back(i);
    dfs1(1), cout << ans << '\n';
}
bool Men;
int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
    // cerr; for (int i=1; i<=n; ++i) cerr << fac[i] << ' ' << ifac[i] << ' ' << Mod((ll)fac[i]*ifac[i]) << '\n';
    // solve();
    int t; cin>>t; while(t--) solve();
#ifdef MYFRE
    cerr << "M: " << db(&Mbe-&Men)/1024.0/1024 << " T: " << clock()/CLOCKS_PER_SEC << endl;
#endif
}