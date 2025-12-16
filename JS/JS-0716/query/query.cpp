#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e4+5;
ll n,a[N],q,l,r;
ll g[N][N];

ull getans() {
    ull ans=0;
    for(ll i=1; i<=n; i++) {
        ll mx=-1e9-5;
        for(ll j=l; j<=r; j++) mx=max(g[i][j],mx);
        //cout << "DBG:" << i << " " << mx << endl;
        ans^=i*(ull)mx;
    }
    return ans;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin >> n;
    for(int i=1; i<=n; i++) cin >> a[i],a[i]+=a[i-1];
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) {
            g[i][j]=-1e9-5;
        }
    }
    for(int l=1; l<=n; l++) {
        for(int i=1; i<=n-l+1; i++) {
            ll j=i+l-1;
            for(int k=i; k<=j; k++) {
                g[k][l]=max(g[k][l],a[j]-a[i-1]);
            }
        }
    }
    cin >> q;
    while(q--) {
        cin >> l >> r;
        cout << getans() << endl;
    }
    return 0;
}
