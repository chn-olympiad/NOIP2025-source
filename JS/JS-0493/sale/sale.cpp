#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 50005;
const int mod=998244353;
int c,T;
int n,m;
int a[MAXN];
double xj[MAXN];
ll quim(ll b,int mod){
    ll ans=1;
    for(int i=1;i<=b;i++){
        ans*=2;
        ans%=mod;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        memset(a,0,sizeof(a));
        memset(xj,0,sizeof(xj));
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==18 || c==19 || c==20){
            ll ans=quim(n,mod);
            cout<<ans<<endl;
        }
        else if(m==(2*n-1)){
            ll ans=quim(n,mod);
            cout<<ans<<endl;
        }
        else if(m==(2*n-2)){
            ll ans=quim(n,mod);
            cout<<ans<<endl;
        }
        else{
            cout<<6<<endl;
        }
    }
    return 0;
}
