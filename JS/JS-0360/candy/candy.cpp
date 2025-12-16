#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,t=2000000000,ans=0;
ll x[100003],y[100003];
ll cmp(ll a,ll b){
    return a<b;
}
ll maxx(ll a,ll b){
    if(a>=b) return a;
    else return b;
}
ll minn(ll a,ll b){
    if(a>=b) return b;
    else return a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        ll a,b;
        cin>>a>>b;
        x[i]=a;
        t=minn(a+b,t);
    }
    sort(x+1,x+n+1,cmp);
    x[0]=0;
    ll k=m;
    for(ll i=0;i<=n;i++){
        if(k>0){
            ll tt=i;
            k-=x[i];
            tt+=(k/t)*2;
            ans=maxx(ans,tt);
        }
    }

    cout<<ans;
    return 0;
}



