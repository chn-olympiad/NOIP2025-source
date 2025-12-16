#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define SIZE 200001

ll n,m,k=(1LL<<60);
ll a[SIZE],dp[SIZE];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        ll x;cin>>x;
        k=min(k,a[i]+x);
    }
    sort(a+1,a+n+1);
    ll res=(m/k)*2;
    for(ll i=1;i<=n;i++){
        a[i]+=a[i-1];
        res=max(res,i+((m-a[i])/k)*2);
    }
    cout<<res;
    return 0;
}