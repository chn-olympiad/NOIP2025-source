
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll db=1;
void solve(ll n,vector<ll>&a,ll q,vector<ll>&l,vector<ll>&r){
    vector<ll>maxx(n+1),s(n+1);
    for(ll i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(ll i=1;i<=n;i++){
        for(ll L=1;L<=n;L++){
            for(ll R=L+l[i]-1;R<=n;R++){
                if(L<=i&&i<=R){
                    if(l[i]<=R-L+1&&R-L+1<=r[i]){
                        maxx[i]=(maxx[i],s[R]-s[L-1]);
                    }
                }
            }
        }
    }
    ll ans=0;
        ll mod=pow(2,64);
    for(ll i=1;i<=n;i++){
        ans=ans^((i*maxx[i])%mod);
    }
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    if(db&1)freopen("query.in","r",stdin);
    if(db&1)freopen("query.out","w",stdout);
    ll t;cin>>t;
    while(t--){
        ll n;cin>>n;
        vector<ll>a(n+1);
        for(ll i=1;i<=n;i++)cin>>a[i];
        ll q;cin>>q;
        vector<ll>l(q+1),r(q+1);
        for(ll i=1;i<=q;i++)cin>>l[i]>>r[i];
        solve(n,a,q,l,r);
    }

    return 0;
}
