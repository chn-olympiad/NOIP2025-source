#include<bits/stdc++.h>
#define rep(a, b, c) for(int a=(b);a<=(c);a++)
#define rop(a, b, c) for(int a=(b);a>=(c);a--)
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se scond
using namespace std;

namespace MyCode{
    const int N=1e5+10, P=998244353;
    typedef long long ll;
    int f[N], g[N];
    struct node{
        ll v, id;
    }a[N];
    bool cmp(node a, node b) {return a.v!=b.v?(a.v>b.v):(a.id<b.id);}
    int n, m;
    ll res, tmp, ans;
    bool vis[N], vg[N], vf[N];
    int power(int a, int b) {
        int ans=1;
        for(;b;b>>=1) {
            if(b&1) ans=1ll*ans*a%P;
            a=1ll*a*a%P;
        } return ans;
    }

    void Main() {
        cin>>n>>m; res=0; ans=0; tmp=power(2, n);
        rep(i, 0, m) f[i]=g[i]=0;
        f[0]=1;
        rep(i, 1, n) {
            cin>>a[i].v; a[i].v=min(a[i].v, m+1ll);
            a[i+n].v=a[i].v*2ll;
            a[i].id=i;
            a[i+n].id=i+n;
        }
        if(m==1) {
            cout<<tmp<<'\n';
            return;
        }
        // if(m==2) {
        //     ans=power(2, n-1);
        //     cout<<ans<<'\n';
        //     return;
        // }
        sort(a+1, a+n*2+1, cmp);
        rep(i, 1, n*2) {
            if(a[i].id>n) { tmp=1ll*tmp*power(2, P-2)%P;
                rop(i, m, 1) f[i]=(f[i]*(m==i?2:1)+f[i-1])%P;
            } else {
                rep(i, 0, m) g[i]=f[i];
                rep(i, 1, m-1) g[i]=(g[i]+P-g[i-1])%P;
                g[m]=(g[m]+P-g[m-1])%P; g[m]=1ll*g[m]*power(2, P-2)%P;
                rep(i, 0, m-2) f[i]=0; rep(i, m-1, m) f[i]=g[i]; f[1]=(f[1]+g[0])%P;
                rep(i, 2, m) f[i]=(f[i]*(m==i?2:1)+g[i-1]+g[i-2])%P;
            }
            // rep(i, 0, m) cout<<g[i]<<' '; cout<<'\n';
        } cout<<f[m]<<'\n';
    }
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t, i=0; cin>>c>>t;
    while(t--) { i++;
        // cerr<<i<<'\n';
        MyCode::Main();
    }
    return 0;
}