#include<bits/stdc++.h>
using namespace std;
using ll =long long;

const int scx=5e4+10;
const int mod=998244353;
int n,m;
int a[scx];
ll binpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}

void solve(){
    bool A=1;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=1;i<n;i++){
        A&=(a[i]==a[i+1]);
    }
    if(A){
        printf("%lld\n",binpow(2,n));
        return ;
    }
    if(m==1){
        printf("%lld\n",binpow(2,n)-1);
    }
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        solve();
    }
    return 0;
}