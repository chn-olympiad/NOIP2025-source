#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
const int N=5005;
ll n,ans,a[N];
bool flag=true;
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)a=a*a%mod;
        res=a*res%mod;
    }
    return res%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(i>1){
            if(a[i]!=a[i-1])flag=false;
        }
    }
    if(flag){
        ans=qpow(2,n)%mod;
        cout<<ans<<endl;
        return 0;
    }
    ans=qpow(2,n)%mod;
    cout<<ans<<endl;
    return 0;
}
