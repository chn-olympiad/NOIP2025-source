#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353,N=5005;
const double
int c,T,n,m,a[N],w[N];
ll qp(ll a,ll b){
    ll ret=1;
    while(b){
        if(b&1){
            ret*=a;
            ret%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
    return ret;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c==18){
            cout<<qp(2,n)<<"\n";
            continue;
        }
    }
    return 0;
}
