#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
const int N = 2e4 + 5;
const int mod = 998244353;
int fac[N],inv[N],ff[N];
int qpow(int a,int b){
    int ans = 1;
    while(b){
        if(b%2) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
int C(int n,int m){
    if(n<m || m<0) return 0;
    return fac[n] * inv[m] % mod * inv[n-m] % mod;
}
int n,m;
int a[N];
void add(int &x,int y){
    x += y;
    if(x>=mod) x -= mod;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>a[i];
    sort(a+1,a+n+1,greater<int>());
    int ans = 0;
    for(int i=1;i<=min(n,m);++i){
        int rr = i;
        for(int j=i+1;j<=n && a[j]*2>a[i];++j){
            rr = j;
        }
        int pos = n + 1,sum = 0;
        for(int j=i+1;j<=rr;++j){
            if(a[j]>=a[i]) continue;
            while(pos-1>j && a[pos-1]+a[j]<a[i]) add(sum,ff[n-(--pos)]);
            add(ans,(sum+1)*C(j-2,m-i-1)%mod);
        }
    }
    ans = (qpow(2,n)-ans+mod)%mod;
    cout<<ans<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0] = inv[0] = ff[0] = 1;
    for(int i=1;i<N;++i){
        fac[i] = fac[i-1] * i % mod;
        inv[i] = qpow(fac[i],mod-2);
        ff[i] = ff[i-1] * 2 % mod;
    }
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
