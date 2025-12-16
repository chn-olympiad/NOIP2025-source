#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

template <typename T>inline void read(T &x) {
    x=0;int f=1;char ch=getchar();
    while (ch<'0'||ch>'9') {
        if (ch=='-') f=-1;
        ch=getchar();
    }
    while (ch>='0'&&ch<='9') {
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x*=f;
}
const int maxn = 5004;
const ll mod = 998244353;
int c,T,n,m;
int a[maxn];
inline ll binpow(ll base,int b) {
    ll ret = 1;
    while (b) {
        if (b&1) ret=ret*base%mod;
        base=base*base%mod;
        b >>= 1;
    }
    return ret;
}
int main () {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin >> c >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a+1,a+n+1);
        if (c == 16||c == 18) {
            cout << binpow(2,n) << '\n';
        }else if(c == 17){
            bool f = false;
            for (int i = n; i >= 2; i--) f |= a[i]/2<a[1];
            if (f) {
                cout << ((binpow(2,n)-1)+mod)%mod << '\n';
            }else{
                cout << binpow(2,n) << '\n';
            }
        }else if(m == 2){
            int pt = 0;
            for (int i = 1; i <= n; i++) {
                if (a[i]<=a[n]/2) pt = i;
                else break;
            }
            int cnt = 0;
            for (int i = n; i >= 1; i--) {
                if (a[n] == a[i]) ++cnt;
                else break;
            }
            ll ans = 0;
            for (int i = pt+1; i <= n-cnt; i++) {
                int c = 0;
                for (int j = 1; j <= pt; j++) {
                    if (a[j]+a[i]<a[n]) ++c;
                    else break;
                }
                ans += binpow(2,c);
                if (ans >= mod) ans -= mod;
            }
            cout << ((binpow(2,n)-ans)%mod+mod)%mod << '\n';
        }else{
            int b[maxn];int t[maxn];
            ll ans = 0;
            for (int i = 0; i < (1<<n); i++) {
                for (int j = 1; j <= n; j++) {
                    if (i&(1<<(j-1))) b[j] = 1;
                    else b[j] = 0;
                }
                for (int j = 1; j <= n; j++) t[j] = j;
                sort(t+1,t+n+1,[ &a, &b](const int &x,const int &y){
                    if (1.0*a[x]/(b[x]+1)==1.0*a[y]/(b[y]+1)) return a[x]>a[y];
                    return 1.0*a[x]/(b[x]+1)>1.0*a[y]/(b[y]+1);
                });
                ll t1 = 0,t2 = 0,lft = m;
                for (int j = 1; j <= n; j++) {
                    if (lft >= b[t[j]]+1) {
                        lft -= b[t[j]]+1;
                        t1 += a[t[j]];
                    }
                }
                ll f[maxn<<1];
                for (int j = 0; j <= m; j++) f[j] = -0x3f3f3f3f3f3f3f3f;
                f[0] = 0;
                for (int j = 1; j <= n; j++) {
                    for (int k = m; k >= b[j]+1; k--) {
                        f[k] = max(f[k],f[k-(b[j]+1)]+a[j]);
                    }
                }
                for (int j = 0; j <= m; j++) t2=max(t2,f[j]);
                if (t1 == t2) ++ans;
            }
            cout << ans%mod << '\n';
        }
    }
    return 0;
}