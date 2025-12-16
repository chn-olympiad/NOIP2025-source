#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=1e5+5;
ll n,m,mins=2e18;
ll ans,re;
ll x[N],y[N];
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mins=min(mins,x[i]+y[i]);
    }
    ans=m/mins*2,re=m%mins;
    //cout<<mins<<' '<<ans<<" ";
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        if(re<x[i] or re==0)break;
        ans++,re-=x[i];
    }
    cout<<ans;
}

