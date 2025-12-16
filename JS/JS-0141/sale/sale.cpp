#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e3+10,mod=998244353;
ll c,t,n,m,ans=0;
ll a[N],b[N];
ll C[N][N];
bool cmp(ll x,ll y){
    return x>y;
}
ll qpow(ll x,ll y){
    if(y<0) return 1;
    if(y==0) return 1;
    ll res=1;
    if(y%2==1) res=x%mod;
    return qpow(x*x%mod,y/2)%mod*res%mod;
}
void init(){
    for(ll i=1;i<=2000;i++) C[0][i]=1;
    for(ll i=1;i<=2000;i++) C[i][0]=1;
    for(ll i=1;i<=2000;i++){
        for(ll j=1;j<=i;j++){
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
        }
    }
    C[0][0]=1;
}
void solve(){
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        b[i]=a[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1,cmp);
    ans=0;
    for(ll i=1;i<=n;i++){
        for(ll j=i+1;j<=n;j++){
            if(2*(j-2)<m-2||j-2>m-2) continue;
            if(b[i]>=2*b[j]) break;
            if(b[i]==b[j]) continue;
            ll k=upper_bound(a+1,a+n+1,b[i]-b[j]-1)-a;
            ans=ans+((C[i-1][m-2-(j-1)]*qpow(2,k-1)%mod))%mod;
        }
    }
    cout<<(qpow(2,n)-ans)%mod<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
