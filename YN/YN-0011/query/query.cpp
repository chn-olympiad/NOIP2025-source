#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
typedef unsigned long long ull;
const ll maxn=3005;

ll a[maxn];
ll n;
ll pre[3005][3005];
ll Log[maxn];
struct ST {
    vector<vector<ll>> f;
    int n;
    ST(int _n) {
        n=_n;
        f.resize(n+1,vector<ll> (21,0));
    }
    void init() {
        for (int j=1;j<=20;j++) {
            for (int i=1;i<=n;i++) {
                if ((1<<(j-1))+i>n) continue;
                f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
            }
        }
    }
    ll ask(int l,int r) {
        ll len=Log[r-l+1];
        return max(f[l][len],f[r-(1<<len)+1][len]);
    }
};

void solve() {
    cin>>n;
    Log[1]=0;
    for (int i=2;i<=n;i++) Log[i]=Log[i/2]+1;
    for (int i=1;i<=n;i++) cin>>a[i],pre[i][i]=pre[i-1][i-1]+a[i];
    ll q;cin>>q;
    for (int i=1;i<=n;i++) {
        for (int j=i;j>=1;j--) pre[i][j]=pre[i][i]-pre[i-j][i-j];
    }
    vector<ST> f(n+1,ST (n));
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=n;j++) {
            f[i].f[j][0]=pre[j][i];
        }
        f[i].init();
    }

    while (q--) {
        ll L,R;cin>>L>>R;
        ull ans=0;
        for (int i=1;i<=n;i++) {
            ll t=-1e18;
            for (int len=L;len<=R;len++) {
                t=max(t,f[len].ask(i,i+len-1));
            }
            ull o=t;
            ans^=(o*i);
        }
        cout<<ans<<endl;
    }

}


int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    //ios::sync_with_stdio(0);
    ll t=1;
    //cin>>t;
    while (t--) solve();
}
