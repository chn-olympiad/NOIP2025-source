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
const int N=5000, mod=998244353; int SBT;
template<typename t1> il bool cmax(t1&x, const t1&y) {return x<y?x=y,1:0; }
template<typename t1> il bool cmin(t1&x, const t1&y) {return y<x?x=y,1:0; }
il ll Mod(ll x) {return (x%mod+mod)%mod; } int fac[N+3], ifac[N+3];
il ll C(int b, int a) {return a<0||b<0||b<a?0:(ll)fac[b]*ifac[a]%mod*ifac[b-a]%mod;}
il ll qpow(ll a, ll b      , ll re=1) {for (;b;) b&1?(re*=a)%=mod,1:0, (a*=a)%=mod, b>>=1;; return re; }
il ll  inv(ll a, ll b=mod-2, ll re=1) {for (;b;) b&1?(re*=a)%=mod,1:0, (a*=a)%=mod, b>>=1;; return re; }
int n, m; ll a[N+3], ans;
// il ll Sum(int L, int R, int up, ll ans=0) {
//     for (int i=L; i<=R; ++i) (ans+=C(up,i))%=mod;; return ans;
// }
namespace S2 {
    pll p[N+3];
    il void solve() {
        for (int s=0; s<(1<<n); ++s) {
            for (int i=1; i<=n; ++i)
                p[i]=((s<<1)>>i&1)?pll{a[i],1}:pll{a[i]>>1, 2};
            sort(p+1, p+1+n, [](pll c, pll d) {return c.fi^d.fi?c.fi>d.fi:c.se>d.se; }); 
            ll _m=m; int lst1=0;
#define m ?
            for (int i=1; i<=n&&_m>0; ++i) if (p[i].se==2) {
                // cerr << "2: " << i << ' ' << _m << endl;
                if (_m>=2) {
                    _m-=2;
                } else {
                    if (lst1==0) {
                        _m=0;
                    } else {
                        int j=i+1;
                        for (; j<=n; ++j) if (p[j].se==1) {
                            _m=p[lst1].fi+p[j].fi>=p[i].fi*2?0:-1; break;
                        }
                        // cerr << j << endl;
                        if (j>n) _m=p[lst1].fi>=p[i].fi*2?0:-1;
                    }
                }
            } else {
                // cerr << "1: " << i << endl;
                _m--, lst1=i;
            }
            ans+=(_m==0);
            // cerr << s << ' ' << _m << endl;
        }
        cout << ans << '\n';
#undef m
    }
}
il void solve() {
    cin >> n >> m, ans=0;
    for (int i=1; i<=n; ++i) cin >> a[i], a[i]*=2; 
    sort(a+1, a+1+n);
    if (n<=10) return S2::solve();
    for (int i=1; i<=n; ++i) if (a[i]!=a[i-1]) {
        ll ta, tb, tc, td, k=a[i]/2, totk;
        ta=a+1+n-upper_bound(a+1, a+1+n, k*2);
        tb=lower_bound(a+1, a+1+n, k*2)-upper_bound(a+1, a+1+n, k);
        tc=upper_bound(a+1, a+1+n, k)-lower_bound(a+1,a+1+n, k);
        td=lower_bound(a+1, a+1+n, k)-(a+1); 
        totk=upper_bound(a+1, a+1+n, k*2)-lower_bound(a+1, a+1+n, k*2);
        // cerr << (k/2.0) << ' ' << ta << ' ' << tb << ' ' << tc << ' ' <<td << endl;
        for (int s=1, r; s<=totk; ++s) {
            r=m+1-2*s; 
            (ans+=qpow(2,td)*C(ta+tb, r-ta)%mod)%=mod;
            // cerr << ' ' << r << ' ' << qpow(2,td)*C(ta+tb, r-ta) << endl;
        }
    }
    cout << Mod(qpow(2,n)-ans) << '\n';
}
bool Men;
int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
    n=N, fac[0]=ifac[0]=1; for (int i=1; i<=n; ++i) fac[i]=(ll)fac[i-1]*i%mod, ifac[i]=(ll)ifac[i-1]*fac[i]%mod;
    for (int i=n, c=inv(ifac[n]); i>=1; --i) 
        ifac[i]=(ll)c*ifac[i-1]%mod, c=(ll)c*fac[i]%mod;
    // solve();
    int t; cin>>SBT>>t; while(t--) solve();
#ifdef MYFRE
    cerr << "M: " << db(&Mbe-&Men)/1024.0/1024 << " T: " << clock()/CLOCKS_PER_SEC << endl;
#endif
}
//  if (m<n) {
//         // ll sm=0; for (int i=1; i<=m/**/; ++i) sm+=a[i];
//         int l=m; for (; 1<l&&a[l-1]==a[l]; --l);
//         int r=m; for (; r<n&&a[r+1]==a[r]; ++r);
//         return cout << Mod(Sum(m-l+1, r-l+1, r-l+1)*qpow(2,n-r)) << '\n', void();
//     }