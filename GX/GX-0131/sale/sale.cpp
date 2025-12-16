#include <bits/stdc++.h>

using namespace std;

#define int long long

constexpr int mod=998'244'353;

int qpow(int a, int n) {
    int res=1;
    while (n) {
        if (n&1) res=res*a%mod;
        a=a*a%mod; n>>=1;
    }
    return res;
}

struct item {
    int val, wei;
    bool operator<(const item& rhs) const {
        if (val*rhs.wei!=rhs.val*wei) return val*rhs.wei>rhs.val*wei;
        return val>rhs.val;
    }
};

void solve() {
    int n, m;
    cin>>n>>m;
    vector<int> a(n); for (auto &i: a) cin>>i;
    if (a.front()==a.back()) {
        int ans=qpow(2,n);
        cout<<ans<<'\n'; return;
    }
    sort(begin(a),end(a));
    int cnt=0;
    for (int s=0; s<(1<<n); ++s) {
        vector<item> p(n);
        for (int i=0; i<n; ++i) p[i]={a[i],(s>>i&1)+1};
        sort(begin(p),end(p));
        int ans=0, cur=m;
        for (auto [val,wei]: p) if (cur>=wei) cur-=wei, ans+=val;
        vector<int> f(m+1); 
        for (auto [val,wei]: p) {
            for (int i=m; i>=wei; --i)
                f[i]=max(f[i],f[i-wei]+val);
        }
        if (f[m]==ans) ++cnt;
        // else {
        //     cerr<<"s="<<bitset<5>(s)<<'\n';
        //     cur=m; ans=0;
        //     for (auto [val,wei]: p) {
        //         cerr<<val<<' '<<wei<<' ';
        //         if (cur>=wei) cur-=wei, ans+=val, cerr<<'1';
        //         else cerr<<'0';
        //         cerr<<'\n';
        //     }
        //     cerr<<'\n';

        // }
    }
    cout<<cnt<<'\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifndef LOCAL
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    #endif
    int c,T; cin>>c>>T;
    while (T--) solve();
}


// farewell OI.
// by Starrykiller, Nov 29th, 2025, 12:59.
// It is not a wonderful end; however I'm very satisfied with that
// Good luck to you and wish you a good fortune
// Good luck to KanameMadoka! I will accompany with you as you need
// Good luck to Zeldaandlink
// Good luck to __staring__, strcmp, ningago, gcx, tou_ch, milky_cat, and all of my friends, my loved ones
// wish you live a happy life!
// Also good luck to me in NCEE 2026!
// See you in XCPC qwq
