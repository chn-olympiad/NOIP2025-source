#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=2e5+100,mod=998244353;
int n,m;
int a[MAXN],inv[MAXN],facinv[MAXN],b[MAXN];
bool cmp(int x, int y) {
    return x>y;
}
int qpow(int x, int y) {
    return (!y ? 1 : (y&1 ? x : 1)*qpow(x*x%mod,y/2)%mod);
}
int C(int x, int y) {

    if (y>x) {
        return 0;
    }
    return inv[x]*facinv[y]%mod*facinv[x-y]%mod;
}
void solve() {
    cin >> n >> m;
    for (int i=1; i<=n; i++) {
        cin >> a[i];
    }
    sort(a+1,a+n+1,cmp);
    int ans=qpow(2,n);
    dfs(0,0);
    //cout << ans << "\n";
    for (int i=1; i<=n; i++) {
        for (int j=i+1; j<=n; j++) {
            if (j!=i+1 && a[j]<a[j-1]/2) {
                break;
            }
            int l=-1,r=-1;
            for (int o=1; o<i; o++) {
                if (a[o]/2<a[i]) {
                    l=o;
                    break;
                }
            }
            for (int o=l; o<i; o++) {
                if (a[o]/2<a[j]) {
                    r=o-1;
                    break;
                }
            }
            if (l==-1 || r==-1 || l>r) {
                continue;
            }
            //cout << i << ' ' << j << " " << l << " " << r << "\n";
            int len1=l-1,len2=r-l+1,len3=max(0ll,i-r-1);
            //cout << len1 << " " << len2 << " " << len3 << "\n";
            if (len2) {
                for (int o=0; 2*o<=m-2; o++) { //2 all
                    for (int k=0; k<=min(len3,o); k++) { // 2 len3
                        //cout << o << " " << k << " " << len3-o+2*(o-k)+len1+len2-1-(o-k) << "\n";
                        if (len3-o+2*(o-k)+len1+len2-1-(o-k)==m-2) {
                            //cout << C(len3,k) << "\n";
                            ans-=len2*C(len1+len2-1,o-k)*C(len3,k);
                        }
                    }
                }
            }
        }
    }
    cout << ans-1 << "\n";
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    //freopen("sale.in" ,"r",stdin);
    //freopen("sale.out" ,"w",stdout);
    inv[0]=1,facinv[0]=1;
    for (int i=1; i<MAXN; i++) {
        inv[i]=inv[i-1]*i;
        facinv[i]=qpow(inv[i],mod-2);
    }

    int T,C;
    cin >> C >> T;
    T=1;
    while (T--) {
        solve();
    }
    return 0;
}
/*
1 1
5 5
483903342 335678433 251607302 241951671 241951671
*/
