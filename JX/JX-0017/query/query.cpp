#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
#define SIZE 10001

ll n,q;
ll a[SIZE];
ll c[SIZE][SIZE];

int main(){
    ios::sync_with_stdio();
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    for(ll i=1;i<=n;i++){
        for(ll len=1;len<=n;len++){
            c[i][len]=-(1LL<<60);
            for(ll L=1,R=len;R<=n;L++,R++)
            if(L<=i&&i<=R)c[i][len]=max(c[i][len],a[R]-a[L-1]);
        }
    }
    cin>>q;
    while(q--){
        ll l,r;
        ull res=0;
        cin>>l>>r;
        for(ll i=1;i<=n;i++){
            ll ans=-(1LL<<60);
            for(ll j=l;j<=r;j++)
            ans=max(ans,c[i][j]);
            res^=(ans*i);
        }
        cout<<res<<'\n';
    }
    return 0;
}