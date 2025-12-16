#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e3+5,MOD=998244353;
int c,t,n,m;
int a[MAXN];
ll qpow(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1) res=res*x%MOD;
        x=x*x%MOD,y>>=1;
    }
    return res;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n);
    int ans=qpow(2,n);
    if(m==2*n-2){
        if(a[1]*2>=a[2] && a[1]!=a[2]) ans--;
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--) solve();
}